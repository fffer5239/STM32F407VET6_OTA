#include "bootloader.h"

typedef void (*pFunction)(void);

uint8_t Bootloader_CheckAppValid(void)
{
    __IO uint32_t appStackAddr = *(__IO uint32_t *)APP_FLASH_BASE;
    __IO uint32_t appResetHandler = *(__IO uint32_t *)(APP_FLASH_BASE + 4U);

    if ((appStackAddr & 0x2FFE0000U) != 0x20000000U)
    {
        return 0U;
    }

    if ((appResetHandler & 0xFFF00000U) != 0x08000000U)
    {
        return 0U;
    }

    return 1U;
}

void Bootloader_JumpToApp(void)
{
    __IO uint32_t appStackAddr;
    __IO uint32_t appResetHandler;
    pFunction jumpToApp;

    if (Bootloader_CheckAppValid() == 0U)
    {
        return;
    }

    __disable_irq();

    HAL_DeInit();

    HAL_RCC_DeInit();

    SysTick->CTRL = 0U;
    SysTick->LOAD = 0U;
    SysTick->VAL  = 0U;

    SCB->VTOR = APP_FLASH_BASE;

    appStackAddr    = *(__IO uint32_t *)APP_FLASH_BASE;
    appResetHandler = *(__IO uint32_t *)(APP_FLASH_BASE + 4U);

    __set_MSP(appStackAddr);

    __DSB();
    __ISB();

    jumpToApp = (pFunction)appResetHandler;
    jumpToApp();
}
