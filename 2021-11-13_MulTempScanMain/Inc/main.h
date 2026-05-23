/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2021 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f0xx_ll_crs.h"
#include "stm32f0xx_ll_rcc.h"
#include "stm32f0xx_ll_bus.h"
#include "stm32f0xx_ll_system.h"
#include "stm32f0xx_ll_exti.h"
#include "stm32f0xx_ll_cortex.h"
#include "stm32f0xx_ll_utils.h"
#include "stm32f0xx_ll_pwr.h"
#include "stm32f0xx_ll_dma.h"
#include "stm32f0xx_ll_tim.h"
#include "stm32f0xx_ll_usart.h"
#include "stm32f0xx_ll_gpio.h"

#if defined(USE_FULL_ASSERT)
#include "stm32_assert.h"
#endif /* USE_FULL_ASSERT */

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "includes.h"
/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */
typedef enum{
	_SYSIO_STA_LOW,
	_SYSIO_STA_HIGH,
	_SYSIO_STA_TOGGLE,
}eD_Sysio_State;


/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define OLED_SDA_Pin LL_GPIO_PIN_14
#define OLED_SDA_GPIO_Port GPIOC
#define OLED_SCL_Pin LL_GPIO_PIN_15
#define OLED_SCL_GPIO_Port GPIOC
#define WIFI_EN_Pin LL_GPIO_PIN_4
#define WIFI_EN_GPIO_Port GPIOA
#define LED1_Pin LL_GPIO_PIN_10
#define LED1_GPIO_Port GPIOB
#define LED2_Pin LL_GPIO_PIN_11
#define LED2_GPIO_Port GPIOB
#define SW1_Pin LL_GPIO_PIN_13
#define SW1_GPIO_Port GPIOB
#define SW2_Pin LL_GPIO_PIN_14
#define SW2_GPIO_Port GPIOB
#define SW3_Pin LL_GPIO_PIN_15
#define SW3_GPIO_Port GPIOB
#define SHT_SDA_Pin LL_GPIO_PIN_4
#define SHT_SDA_GPIO_Port GPIOB
#define SHT_SCL_Pin LL_GPIO_PIN_5
#define SHT_SCL_GPIO_Port GPIOB
#define JDY40_CS_Pin LL_GPIO_PIN_6
#define JDY40_CS_GPIO_Port GPIOB
#define JDY40_SET_Pin LL_GPIO_PIN_7
#define JDY40_SET_GPIO_Port GPIOB
#ifndef NVIC_PRIORITYGROUP_0
#define NVIC_PRIORITYGROUP_0         ((uint32_t)0x00000007) /*!< 0 bit  for pre-emption priority,
                                                                 4 bits for subpriority */
#define NVIC_PRIORITYGROUP_1         ((uint32_t)0x00000006) /*!< 1 bit  for pre-emption priority,
                                                                 3 bits for subpriority */
#define NVIC_PRIORITYGROUP_2         ((uint32_t)0x00000005) /*!< 2 bits for pre-emption priority,
                                                                 2 bits for subpriority */
#define NVIC_PRIORITYGROUP_3         ((uint32_t)0x00000004) /*!< 3 bits for pre-emption priority,
                                                                 1 bit  for subpriority */
#define NVIC_PRIORITYGROUP_4         ((uint32_t)0x00000003) /*!< 4 bits for pre-emption priority,
                                                                 0 bit  for subpriority */
#endif
/* USER CODE BEGIN Private defines */
#define SYSIO_SET_MAINLED1(sta)				\
	if(sta == _SYSIO_STA_LOW)						\
		LED1_GPIO_Port->ODR |= LED1_Pin;	\
	else if(sta == _SYSIO_STA_HIGH)			\
		LED1_GPIO_Port->ODR &=~ LED1_Pin;	\
	else if(sta == _SYSIO_STA_TOGGLE)		\
		LED1_GPIO_Port->ODR ^= LED1_Pin;	\

#define SYSIO_SET_MAINLED2(sta)				\
	if(sta == _SYSIO_STA_LOW)						\
		LED2_GPIO_Port->ODR |= LED2_Pin;	\
	else if(sta == _SYSIO_STA_HIGH)			\
		LED2_GPIO_Port->ODR &=~ LED2_Pin;	\
	else if(sta == _SYSIO_STA_TOGGLE)		\
		LED2_GPIO_Port->ODR ^= LED2_Pin;	\

#define SYSIO_SET_WIFI_EN(sta)				\
	if(sta == _SYSIO_STA_LOW)						\
		WIFI_EN_GPIO_Port->ODR &=~ WIFI_EN_Pin;	\
	else if(sta == _SYSIO_STA_HIGH)			\
		WIFI_EN_GPIO_Port->ODR |= WIFI_EN_Pin;	\
	else if(sta == _SYSIO_STA_TOGGLE)		\
		WIFI_EN_GPIO_Port->ODR ^= WIFI_EN_Pin;	\

#define SYSIO_SET_JDY40_SET(sta)				\
	if(sta == _SYSIO_STA_LOW)						\
		JDY40_SET_GPIO_Port->ODR &=~ JDY40_SET_Pin;	\
	else if(sta == _SYSIO_STA_HIGH)			\
		JDY40_SET_GPIO_Port->ODR |= JDY40_SET_Pin;	\
	else if(sta == _SYSIO_STA_TOGGLE)		\
		JDY40_SET_GPIO_Port->ODR ^= JDY40_SET_Pin;	\

#define SYSIO_READ_MAINLED1	(LED1_GPIO_Port->ODR&LED1_Pin)
#define SYSIO_READ_MAINLED2	(LED2_GPIO_Port->ODR&LED2_Pin)
	
#define SYSIO_READ_KEY1	((SW1_GPIO_Port->IDR & SW1_Pin) == 0)
#define SYSIO_READ_KEY2	((SW2_GPIO_Port->IDR & SW2_Pin) == 0)
#define SYSIO_READ_KEY3	((SW3_GPIO_Port->IDR & SW3_Pin) == 0)
/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
