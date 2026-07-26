#include "app_config.h"

void APP_SystemConfig(void)
{
    SCB->VTOR = APP_FLASH_BASE;

    __enable_irq();
}