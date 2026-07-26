#ifndef __APP_CONFIG_H
#define __APP_CONFIG_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Exported defines ----------------------------------------------------------*/

#define APP_FLASH_BASE              0x0800C000U

#define APP_VTOR_OFFSET             (APP_FLASH_BASE - 0x08000000U)

/* Exported functions prototypes ---------------------------------------------*/
void APP_SystemConfig(void);

#ifdef __cplusplus
}
#endif

#endif /* __APP_CONFIG_H */