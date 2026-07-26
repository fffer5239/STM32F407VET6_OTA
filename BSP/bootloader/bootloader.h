#ifndef __BOOTLOADER_H
#define __BOOTLOADER_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Exported defines ----------------------------------------------------------*/

#define BOOTLOADER_FLASH_BASE       0x08000000U
#define BOOTLOADER_FLASH_SIZE       0x0000C000U

#define APP_FLASH_BASE              0x0800C000U
#define APP_FLASH_END               0x0807FFFFU

#define APP_VTOR_OFFSET             (APP_FLASH_BASE - BOOTLOADER_FLASH_BASE)

/* Exported functions prototypes ---------------------------------------------*/
void Bootloader_JumpToApp(void);
uint8_t Bootloader_CheckAppValid(void);

#ifdef __cplusplus
}
#endif

#endif /* __BOOTLOADER_H */
