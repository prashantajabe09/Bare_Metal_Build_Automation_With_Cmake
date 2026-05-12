#include <stdint.h>

#define SRAM_START	0x20000000U
#define SRAM_SIZE	(20U * 1024U) //20 KB
#define SRAM_END	((SRAM_START) + (SRAM_SIZE))

#define STACK_START SRAM_END

extern uint32_t _etext;
extern uint32_t _sdata;
extern uint32_t _edata;
extern uint32_t _sbss;
extern uint32_t _ebss;
extern uint32_t _la_data;


int main(void);
void __libc_init_array(void);
void Reset_Handler(void);
void NMI_Handler(void)						 __attribute__ ((weak, alias("Default_Handler")));
void HardFault_Handler(void)				 __attribute__ ((weak, alias("Default_Handler")));
void MemManage_Handler(void)				 __attribute__ ((weak, alias("Default_Handler")));
void BusFault_Handler(void)					 __attribute__ ((weak, alias("Default_Handler")));
void UsageFault_Handler(void)				 __attribute__ ((weak, alias("Default_Handler")));
void SVC_Handler(void)						 __attribute__ ((weak, alias("Default_Handler")));
void DebugMon_Handler(void)					 __attribute__ ((weak, alias("Default_Handler")));
void PendSV_Handler(void)					 __attribute__ ((weak, alias("Default_Handler")));
void SysTick_Handler(void)					 __attribute__ ((weak, alias("Default_Handler")));
void WWDG_IRQHandler(void)					 __attribute__ ((weak, alias("Default_Handler")));           			/* Window Watchdog interrupt                        */
void PVD_IRQHandler(void)  					 __attribute__ ((weak, alias("Default_Handler")));          			/* PVD through EXTI line detection interrupt        */
void TAMPER_IRQHandler(void) 				 __attribute__ ((weak, alias("Default_Handler")));        			/* Tamper interrupt                                 */
void RTC_IRQHandler(void)     				 __attribute__ ((weak, alias("Default_Handler")));       			/* RTC global interrupt                             */
void FLASH_IRQHandler(void)   				 __attribute__ ((weak, alias("Default_Handler")));       			/* Flash global interrupt                           */
void RCC_IRQHandler(void)    				 __attribute__ ((weak, alias("Default_Handler")));        			/* RCC global interrupt                             */
void EXTI0_IRQHandler(void)  				 __attribute__ ((weak, alias("Default_Handler")));        			/* EXTI Line0 interrupt                             */
void EXTI1_IRQHandler(void)  				 __attribute__ ((weak, alias("Default_Handler")));        			/* EXTI Line1 interrupt                             */
void EXTI2_IRQHandler(void)  				 __attribute__ ((weak, alias("Default_Handler")));        			/* EXTI Line2 interrupt                             */
void EXTI3_IRQHandler(void)  				 __attribute__ ((weak, alias("Default_Handler")));        			/* EXTI Line3 interrupt                             */
void EXTI4_IRQHandler(void)  				 __attribute__ ((weak, alias("Default_Handler")));        			/* EXTI Line4 interrupt                             */
void DMA1_Channel1_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));			/* DMA1 Channel1 global interrupt                   */
void DMA1_Channel2_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));		/* DMA1 Channel2 global interrupt                   */
void DMA1_Channel3_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));		/* DMA1 Channel3 global interrupt                   */
void DMA1_Channel4_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));		/* DMA1 Channel4 global interrupt                   */
void DMA1_Channel5_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));		/* DMA1 Channel5 global interrupt                   */
void DMA1_Channel6_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));		/* DMA1 Channel6 global interrupt                   */
void DMA1_Channel7_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));		/* DMA1 Channel7 global interrupt                   */
void ADC1_2_IRQHandler(void)       			 __attribute__ ((weak, alias("Default_Handler")));  			/* ADC1 and ADC2 global interrupt                   */
void USB_HP_CAN_TX_IRQHandler(void)			 __attribute__ ((weak, alias("Default_Handler")));  			/* USB High Priority or CAN TX interrupts           */
void USB_LP_CAN_RX0_IRQHandler(void) 		 __attribute__ ((weak, alias("Default_Handler")));			/* USB Low Priority or CAN RX0 interrupts           */
void CAN_RX1_IRQHandler(void)       		 __attribute__ ((weak, alias("Default_Handler")));			/* CAN RX1 interrupt                                */
void CAN_SCE_IRQHandler(void)        		 __attribute__ ((weak, alias("Default_Handler")));			/* CAN SCE interrupt                                */
void EXTI9_5_IRQHandler(void)        		 __attribute__ ((weak, alias("Default_Handler")));			/* EXTI Line[9:5] interrupts                        */
void TIM1_BRK_IRQHandler(void)     			 __attribute__ ((weak, alias("Default_Handler")));  			/* TIM1 Break interrupt                             */
void TIM1_UP_IRQHandler(void)       		 __attribute__ ((weak, alias("Default_Handler"))); 			/* TIM1 Update interrupt                            */
void TIM1_TRG_COM_IRQHandler(void) 			 __attribute__ ((weak, alias("Default_Handler")));  			/* TIM1 Trigger and Commutation interrupts          */
void TIM1_CC_IRQHandler(void)      			 __attribute__ ((weak, alias("Default_Handler")));  			/* TIM1 Capture Compare interrupt                   */
void TIM2_IRQHandler(void)         			 __attribute__ ((weak, alias("Default_Handler")));  			/* TIM2 global interrupt                            */
void TIM3_IRQHandler(void)         			 __attribute__ ((weak, alias("Default_Handler")));  			/* TIM3 global interrupt                            */
void TIM4_IRQHandler(void)        			 __attribute__ ((weak, alias("Default_Handler")));   			/* TIM4 global interrupt                            */
void I2C1_EV_IRQHandler(void)      			 __attribute__ ((weak, alias("Default_Handler")));   			/* I2C1 event interrupt                             */
void I2C1_ER_IRQHandler(void)       		 __attribute__ ((weak, alias("Default_Handler"))); 			/* I2C1 error interrupt                             */
void I2C2_EV_IRQHandler(void)      			 __attribute__ ((weak, alias("Default_Handler")));  			/* I2C2 event interrupt                             */
void I2C2_ER_IRQHandler(void)     			 __attribute__ ((weak, alias("Default_Handler")));   			/* I2C2 error interrupt                             */
void SPI1_IRQHandler(void)        			 __attribute__ ((weak, alias("Default_Handler")));   			/* SPI1 global interrupt                            */
void SPI2_IRQHandler(void)        			 __attribute__ ((weak, alias("Default_Handler")));   			/* SPI2 global interrupt                            */
void USART1_IRQHandler(void)      			 __attribute__ ((weak, alias("Default_Handler")));   			/* USART1 global interrupt                          */
void USART2_IRQHandler(void)      			 __attribute__ ((weak, alias("Default_Handler")));   			/* USART2 global interrupt                          */
void USART3_IRQHandler(void)      			 __attribute__ ((weak, alias("Default_Handler")));   			/* USART3 global interrupt                          */
void EXTI15_10_IRQHandler(void)   			 __attribute__ ((weak, alias("Default_Handler")));   			/* EXTI Line[15:10] interrupts                      */
void RTCAlarm_IRQHandler(void)    			 __attribute__ ((weak, alias("Default_Handler")));   			/* RTC Alarms through EXTI line interrupt           */
void TIM8_BRK_IRQHandler(void)       		 __attribute__ ((weak, alias("Default_Handler")));			/* TIM8 Break interrupt                             */
void TIM8_UP_IRQHandler(void)       		 __attribute__ ((weak, alias("Default_Handler")));			/* TIM8 Update interrupt                            */
void TIM8_TRG_COM_IRQHandler(void)   		 __attribute__ ((weak, alias("Default_Handler")));			/* TIM8 Trigger and Commutation interrupts          */
void TIM8_CC_IRQHandler(void)        		 __attribute__ ((weak, alias("Default_Handler")));			/* TIM8 Capture Compare interrupt                   */
void ADC3_IRQHandler(void)           		 __attribute__ ((weak, alias("Default_Handler")));			/* ADC3 global interrupt                            */
void FSMC_IRQHandler(void)           		 __attribute__ ((weak, alias("Default_Handler")));			/* FSMC global interrupt                            */
void SDIO_IRQHandler(void)           		 __attribute__ ((weak, alias("Default_Handler")));			/* SDIO global interrupt                            */
void TIM5_IRQHandler(void)           		 __attribute__ ((weak, alias("Default_Handler")));			/* TIM5 global interrupt                            */
void SPI3_IRQHandler(void)           		 __attribute__ ((weak, alias("Default_Handler")));			/* SPI3 global interrupt                            */
void UART4_IRQHandler(void)          		 __attribute__ ((weak, alias("Default_Handler")));			/* UART4 global interrupt                           */
void UART5_IRQHandler(void)          		 __attribute__ ((weak, alias("Default_Handler")));			/* UART5 global interrupt                           */
void TIM6_IRQHandler(void)           		 __attribute__ ((weak, alias("Default_Handler")));			/* TIM6 global interrupt                            */
void TIM7_IRQHandler(void)           		 __attribute__ ((weak, alias("Default_Handler")));			/* TIM7 global interrupt                            */
void DMA2_Channel1_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));			/* DMA2 Channel1 global interrupt                   */
void DMA2_Channel2_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));			/* DMA2 Channel2 global interrupt                   */
void DMA2_Channel3_IRQHandler(void)  		 __attribute__ ((weak, alias("Default_Handler")));	/* DMA2 Channel3 global interrupt                   */
void DMA2_Channel4_5_IRQHandler(void)		 __attribute__ ((weak, alias("Default_Handler")));


typedef void (*ISR_Handler)(void);

ISR_Handler vectors[] __attribute__((section(".isr_vector"))) = {STACK_START,
Reset_Handler,
NMI_Handler,				
HardFault_Handler,			
MemManage_Handler,			
BusFault_Handler,	
UsageFault_Handler,		
	0,
	0,
	0,
	0,
SVC_Handler,			
DebugMon_Handler,		
	0,
PendSV_Handler,		
SysTick_Handler,			
WWDG_IRQHandler,		
PVD_IRQHandler,			
TAMPER_IRQHandler,		
RTC_IRQHandler,   		
FLASH_IRQHandler,  		
RCC_IRQHandler,  		
EXTI0_IRQHandler,  		
EXTI1_IRQHandler,  		
EXTI2_IRQHandler,  		
EXTI3_IRQHandler,  		
EXTI4_IRQHandler,  		
DMA1_Channel1_IRQHandler, 
DMA1_Channel2_IRQHandler, 
DMA1_Channel3_IRQHandler, 
DMA1_Channel4_IRQHandler, 
DMA1_Channel5_IRQHandler, 
DMA1_Channel6_IRQHandler, 
DMA1_Channel7_IRQHandler, 
ADC1_2_IRQHandler,     	
USB_HP_CAN_TX_IRQHandler,	
USB_LP_CAN_RX0_IRQHandler,
CAN_RX1_IRQHandler,   	
CAN_SCE_IRQHandler,       
EXTI9_5_IRQHandler,       
TIM1_BRK_IRQHandler,   	
TIM1_UP_IRQHandler,      	
TIM1_TRG_COM_IRQHandler, 	
TIM1_CC_IRQHandler,      	
TIM2_IRQHandler,         	
TIM3_IRQHandler,         	
TIM4_IRQHandler,        	
I2C1_EV_IRQHandler,     	
I2C1_ER_IRQHandler,      	
I2C2_EV_IRQHandler,     	
I2C2_ER_IRQHandler,    	
SPI1_IRQHandler,       	
SPI2_IRQHandler,       	
USART1_IRQHandler,     	
USART2_IRQHandler,     	
USART3_IRQHandler,     	
EXTI15_10_IRQHandler, 	
RTCAlarm_IRQHandler,    	
	0,   			
TIM8_BRK_IRQHandler,    
TIM8_UP_IRQHandler,   	
TIM8_TRG_COM_IRQHandler, 
TIM8_CC_IRQHandler,    
ADC3_IRQHandler,          
FSMC_IRQHandler,          
SDIO_IRQHandler,          
TIM5_IRQHandler,          
SPI3_IRQHandler,          
UART4_IRQHandler,          
UART5_IRQHandler,          
TIM6_IRQHandler,          
TIM7_IRQHandler,
DMA2_Channel1_IRQHandler,  
DMA2_Channel2_IRQHandler,  
DMA2_Channel3_IRQHandler,  
DMA2_Channel4_5_IRQHandler

};

void Reset_Handler(void)
{
	// copy the data from flash to sram
	uint32_t size = (uint8_t*)&_edata - (uint8_t*)&_sdata;
	uint8_t* p_des = (uint8_t*)&_sdata;
	uint8_t* p_src = (uint8_t*)&_la_data;
	for (uint32_t i = 0; i < size;i++)
	{
		*p_des++ = *p_src++;
	}
	// zeroed the bss section
	size = (uint8_t*)&_ebss - (uint8_t*)&_sbss;
	p_des = (uint8_t*)&_sbss;
	for (uint32_t i = 0; i < size;i++)
	{	
		*p_des++ = 0;
	}

	__libc_init_array();
	main();
}

void Default_Handler(void)
{
	while(1);
}