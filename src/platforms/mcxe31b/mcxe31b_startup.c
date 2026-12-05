
//*****************************************************************************
// MCXE31B startup code
//
//*****************************************************************************
//
// Copyright 2016-2026 NXP
//
// SPDX-License-Identifier: BSD-3-Clause
//*****************************************************************************
#include <stdint.h>

void DefaultISR(void);
extern int mcxe31b_startup(void);

void Reset_Handler(void);
void NMI_Handler(void)         __attribute__((weak, alias("DefaultISR")));
void HardFault_Handler(void)   __attribute__((weak, alias("DefaultISR")));
void MemManage_Handler(void)   __attribute__((weak, alias("DefaultISR")));
void BusFault_Handler(void)    __attribute__((weak, alias("DefaultISR")));
void UsageFault_Handler(void)  __attribute__((weak, alias("DefaultISR")));
void SVC_Handler(void)         __attribute__((weak, alias("DefaultISR")));
void DebugMon_Handler(void)    __attribute__((weak, alias("DefaultISR")));
void PendSV_Handler(void)      __attribute__((weak, alias("DefaultISR")));
void SysTick_Handler(void)     __attribute__((weak, alias("DefaultISR")));

//*****************************************************************************
// Forward declaration of the application IRQ handlers. When the application
// defines a handler (with the same name), this will automatically take
// precedence over weak definitions below
//*****************************************************************************
void Reserved16_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved17_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved18_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved19_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD4_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD5_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD6_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD7_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD8_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD9_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD10_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD11_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD12_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD13_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD14_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD15_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD16_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD17_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD18_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD19_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD20_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD21_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD22_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD23_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD24_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD25_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD26_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD27_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD28_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD29_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD30_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void DMATCD31_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void ERM_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void ERM_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void MCM_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void STM0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void STM1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved57_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void SWT0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved59_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved60_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CTI_INT0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CTI_INT1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved63_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FLASH_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FLASH_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FLASH_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void RGM_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void PMC_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void SIUL2_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void SIUL2_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void SIUL2_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void SIUL2_3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved73_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved74_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved75_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved76_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS0_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS0_3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS0_4_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS0_5_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS0_6_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS0_7_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved83_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved84_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS1_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS1_3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS1_4_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS1_5_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS1_6_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS1_7_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved91_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved92_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS2_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS2_3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS2_4_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS2_5_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS2_6_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMIOS2_7_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void WKPU_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CMU0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CMU1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CMU2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void BCTU_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved104_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved105_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved106_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved107_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LCU0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LCU1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved110_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved111_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void PIT0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void PIT1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void PIT2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved115_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved116_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved117_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void RTC_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved119_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved120_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMAC_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMAC_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMAC_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void EMAC_3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN0_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN0_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN0_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN0_3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN1_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN1_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN1_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN2_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN2_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN2_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN3_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN3_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN4_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN4_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN5_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FlexCAN5_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved141_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved142_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved143_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved144_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved145_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved146_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved147_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved148_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved149_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved150_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved151_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved152_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved153_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved154_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FLEXIO_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved156_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_4_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_5_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_6_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_7_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_8_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_9_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_10_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_11_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_12_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_13_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_14_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPUART_15_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved173_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved174_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved175_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved176_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPI2C0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPI2C1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved179_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved180_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPSPI0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPSPI1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPSPI2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPSPI3_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPSPI4_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void LPSPI5_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved187_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved188_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void QSPI_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void SAI0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void SAI1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved192_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved193_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void JDC_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved195_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void ADC0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void ADC1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void ADC2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CMP0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CMP1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CMP2_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved202_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved203_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved204_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FCCU_0_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void FCCU_1_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void STCU_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void MU0_B_TX_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void MU0_B_RX_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void MU0_B_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void MU1_B_TX_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void MU1_B_RX_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void MU1_B_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved214_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved215_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved216_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved217_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved218_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved219_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved220_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved221_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved222_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved223_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved224_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved225_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved226_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved227_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void PLL_LOL_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void CORE_CLK_FAIL_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved230_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void AIPS_PLAT_CLK_FAIL_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void Reserved232_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));
void HSE_B_CLK_FAIL_IRQHandler(void)    __attribute__((weak, alias("DefaultISR")));


//*****************************************************************************
// External declaration for the pointer to the stack top from the Linker Script
//*****************************************************************************
extern uint32_t _estack[];


__attribute__ ((used, section(".isr_vector")))
void (* const __isr_vector[])(void) = {
    (void(*)())(uint32_t)_estack,   // The initial stack pointer
    Reset_Handler,                     // The reset handler
    NMI_Handler,                       // NMI Handler
    HardFault_Handler,                 // Hard Fault Handler
    MemManage_Handler,                 // MPU Fault Handler
    BusFault_Handler,                  // Bus Fault Handler
    UsageFault_Handler,                // Usage Fault Handler
    0,                                 // Reserved
    0,                                 // Reserved
    0,                                 // Reserved
    0,                                 // Reserved
    SVC_Handler,                       // SVCall Handler
    DebugMon_Handler,                  // Debug Monitor Handler
    0,                                 // Reserved
    PendSV_Handler,                    // PendSV Handler
    SysTick_Handler,                   // SysTick Handler

    // Chip Level
    Reserved16_IRQHandler,         // 16 : Reserved interrupt
    Reserved17_IRQHandler,         // 17 : Reserved interrupt
    Reserved18_IRQHandler,         // 18 : Reserved interrupt
    Reserved19_IRQHandler,         // 19 : Reserved interrupt
    DMATCD0_IRQHandler,            // 20 : DMA transfer complete and error CH0
    DMATCD1_IRQHandler,            // 21 : DMA transfer complete and error CH1
    DMATCD2_IRQHandler,            // 22 : DMA transfer complete and error CH2
    DMATCD3_IRQHandler,            // 23 : DMA transfer complete and error CH3
    DMATCD4_IRQHandler,            // 24 : DMA transfer complete and error CH4
    DMATCD5_IRQHandler,            // 25 : DMA transfer complete and error CH5
    DMATCD6_IRQHandler,            // 26 : DMA transfer complete and error CH6
    DMATCD7_IRQHandler,            // 27 : DMA transfer complete and error CH7
    DMATCD8_IRQHandler,            // 28 : DMA transfer complete and error CH8
    DMATCD9_IRQHandler,            // 29 : DMA transfer complete and error CH9
    DMATCD10_IRQHandler,           // 30 : DMA transfer complete and error CH10
    DMATCD11_IRQHandler,           // 31 : DMA transfer complete and error CH11
    DMATCD12_IRQHandler,           // 32 : DMA transfer complete and error CH12
    DMATCD13_IRQHandler,           // 33 : DMA transfer complete and error CH13
    DMATCD14_IRQHandler,           // 34 : DMA transfer complete and error CH14
    DMATCD15_IRQHandler,           // 35 : DMA transfer complete and error CH15
    DMATCD16_IRQHandler,           // 36 : DMA transfer complete and error CH16
    DMATCD17_IRQHandler,           // 37 : DMA transfer complete and error CH17
    DMATCD18_IRQHandler,           // 38 : DMA transfer complete and error CH18
    DMATCD19_IRQHandler,           // 39 : DMA transfer complete and error CH19
    DMATCD20_IRQHandler,           // 40 : DMA transfer complete and error CH20
    DMATCD21_IRQHandler,           // 41 : DMA transfer complete and error CH21
    DMATCD22_IRQHandler,           // 42 : DMA transfer complete and error CH22
    DMATCD23_IRQHandler,           // 43 : DMA transfer complete and error CH23
    DMATCD24_IRQHandler,           // 44 : DMA transfer complete and error CH24
    DMATCD25_IRQHandler,           // 45 : DMA transfer complete and error CH25
    DMATCD26_IRQHandler,           // 46 : DMA transfer complete and error CH26
    DMATCD27_IRQHandler,           // 47 : DMA transfer complete and error CH27
    DMATCD28_IRQHandler,           // 48 : DMA transfer complete and error CH28
    DMATCD29_IRQHandler,           // 49 : DMA transfer complete and error CH29
    DMATCD30_IRQHandler,           // 50 : DMA transfer complete and error CH30
    DMATCD31_IRQHandler,           // 51 : DMA transfer complete and error CH31
    ERM_0_IRQHandler,              // 52 : Single bit ECC error
    ERM_1_IRQHandler,              // 53 : Multi bit ECC error
    MCM_IRQHandler,                // 54 : FPU ORed sources ORed with MCM Write Abort interrupt
    STM0_IRQHandler,               // 55 : Single interrupt vector for all four channels
    STM1_IRQHandler,               // 56 : Single interrupt vector for all four channels
    Reserved57_IRQHandler,         // 57 : Reserved interrupt
    SWT0_IRQHandler,               // 58 : Platform watchdog initial time-out
    Reserved59_IRQHandler,         // 59 : Reserved interrupt
    Reserved60_IRQHandler,         // 60 : Reserved interrupt
    CTI_INT0_IRQHandler,           // 61 : CTI interrupt0
    CTI_INT1_IRQHandler,           // 62 : CTI interrupt1
    Reserved63_IRQHandler,         // 63 : Reserved interrupt
    FLASH_0_IRQHandler,            // 64 : Program or erase operation is completed
    FLASH_1_IRQHandler,            // 65 : Main watchdog timeout interrupt
    FLASH_2_IRQHandler,            // 66 : Alternate watchdog timeout interrupt
    RGM_IRQHandler,                // 67 : Interrupt request to the system
    PMC_IRQHandler,                // 68 : One interrupt for all LVDs, One interrupt for all HVDs
    SIUL2_0_IRQHandler,            // 69 : External Interrupt Vector 0
    SIUL2_1_IRQHandler,            // 70 : External Interrupt Vector 1
    SIUL2_2_IRQHandler,            // 71 : External Interrupt Vector 2
    SIUL2_3_IRQHandler,            // 72 : External Interrupt Vector 3
    Reserved73_IRQHandler,         // 73 : Reserved interrupt
    Reserved74_IRQHandler,         // 74 : Reserved interrupt
    Reserved75_IRQHandler,         // 75 : Reserved interrupt
    Reserved76_IRQHandler,         // 76 : Reserved interrupt
    EMIOS0_2_IRQHandler,           // 77 : Interrupt request 23,22,21,20
    EMIOS0_3_IRQHandler,           // 78 : Interrupt request 19,18,17,16
    EMIOS0_4_IRQHandler,           // 79 : Interrupt request 15,14,13,12
    EMIOS0_5_IRQHandler,           // 80 : Interrupt request 11,10,9,8
    EMIOS0_6_IRQHandler,           // 81 : Interrupt request 7,6,5,4
    EMIOS0_7_IRQHandler,           // 82 : Interrupt request 3,2,1,0
    Reserved83_IRQHandler,         // 83 : Reserved interrupt
    Reserved84_IRQHandler,         // 84 : Reserved interrupt
    EMIOS1_2_IRQHandler,           // 85 : Interrupt request 23,22,21,20
    EMIOS1_3_IRQHandler,           // 86 : Interrupt request 19,18,17,16
    EMIOS1_4_IRQHandler,           // 87 : Interrupt request 15,14,13,12
    EMIOS1_5_IRQHandler,           // 88 : Interrupt request 11,10,9,8
    EMIOS1_6_IRQHandler,           // 89 : Interrupt request 7,6,5,4
    EMIOS1_7_IRQHandler,           // 90 : Interrupt request 3,2,1,0
    Reserved91_IRQHandler,         // 91 : Reserved interrupt
    Reserved92_IRQHandler,         // 92 : Reserved interrupt
    EMIOS2_2_IRQHandler,           // 93 : Interrupt request 23,22,21,20
    EMIOS2_3_IRQHandler,           // 94 : Interrupt request 19,18,17,16
    EMIOS2_4_IRQHandler,           // 95 : Interrupt request 15,14,13,12
    EMIOS2_5_IRQHandler,           // 96 : Interrupt request 11,10,9,8
    EMIOS2_6_IRQHandler,           // 97 : Interrupt request 7,6,5,4
    EMIOS2_7_IRQHandler,           // 98 : Interrupt request 3,2,1,0
    WKPU_IRQHandler,               // 99 : Interrupts from pad group 0, 1, 2, 3, 0_64, 1_64, 2_64, 3_64
    CMU0_IRQHandler,               // 100: CMU0 interrupt
    CMU1_IRQHandler,               // 101: CMU1 interrupt
    CMU2_IRQHandler,               // 102: CMU2 interrupt
    BCTU_IRQHandler,               // 103: Ored interrupt for BCTU
    Reserved104_IRQHandler,        // 104: Reserved interrupt
    Reserved105_IRQHandler,        // 105: Reserved interrupt
    Reserved106_IRQHandler,        // 106: Reserved interrupt
    Reserved107_IRQHandler,        // 107: Reserved interrupt
    LCU0_IRQHandler,               // 108: Interrupt_0, 1, 2
    LCU1_IRQHandler,               // 109: Interrupt_0, 1, 2
    Reserved110_IRQHandler,        // 110: Reserved interrupt
    Reserved111_IRQHandler,        // 111: Reserved interrupt
    PIT0_IRQHandler,               // 112: Interrupt for Channel0,Interrupt for Channel1,Interrupt for Channel2,Interrupt for Channel3,Interrupt for Channel4
    PIT1_IRQHandler,               // 113: Interrupt for Channel0,Interrupt for Channel1,Interrupt for Channel2,Interrupt for Channel3
    PIT2_IRQHandler,               // 114: Interrupt for Channel0,Interrupt for Channel1,Interrupt for Channel2,Interrupt for Channel3
    Reserved115_IRQHandler,        // 115: Reserved interrupt
    Reserved116_IRQHandler,        // 116: Reserved interrupt
    Reserved117_IRQHandler,        // 117: Reserved interrupt
    RTC_IRQHandler,                // 118: RTCF or ROVRF interrupt to be serviced by the system controller
    Reserved119_IRQHandler,        // 119: Reserved interrupt
    Reserved120_IRQHandler,        // 120: Reserved interrupt
    EMAC_0_IRQHandler,             // 121: Common interrupt
    EMAC_1_IRQHandler,             // 122: Tx interrupt 0 and 1
    EMAC_2_IRQHandler,             // 123: rx interrupt 0 and 1
    EMAC_3_IRQHandler,             // 124: safety interrupt correctable
    FlexCAN0_0_IRQHandler,         // 125: Ored status and error
    FlexCAN0_1_IRQHandler,         // 126: Message Buffer Interrupt line 0-31
    FlexCAN0_2_IRQHandler,         // 127: Message Buffer Interrupt line 32-63
    FlexCAN0_3_IRQHandler,         // 128: Message Buffer Interrupt line 64-95
    FlexCAN1_0_IRQHandler,         // 129: Ored status and error
    FlexCAN1_1_IRQHandler,         // 130: Message Buffer Interrupt line 0-31
    FlexCAN1_2_IRQHandler,         // 131: Message Buffer Interrupt line 32-63
    FlexCAN2_0_IRQHandler,         // 132: Ored status and error
    FlexCAN2_1_IRQHandler,         // 133: Message Buffer Interrupt line 0-31
    FlexCAN2_2_IRQHandler,         // 134: Message Buffer Interrupt line 32-63
    FlexCAN3_0_IRQHandler,         // 135: Ored status and error
    FlexCAN3_1_IRQHandler,         // 136: Message Buffer Interrupt line 0-31
    FlexCAN4_0_IRQHandler,         // 137: Ored status and error
    FlexCAN4_1_IRQHandler,         // 138: Message Buffer Interrupt line 0-31
    FlexCAN5_0_IRQHandler,         // 139: Ored status and error
    FlexCAN5_1_IRQHandler,         // 140: Message Buffer Interrupt line 0-31
    Reserved141_IRQHandler,        // 141: Reserved interrupt
    Reserved142_IRQHandler,        // 142: Reserved interrupt
    Reserved143_IRQHandler,        // 143: Reserved interrupt
    Reserved144_IRQHandler,        // 144: Reserved interrupt
    Reserved145_IRQHandler,        // 145: Reserved interrupt
    Reserved146_IRQHandler,        // 146: Reserved interrupt
    Reserved147_IRQHandler,        // 147: Reserved interrupt
    Reserved148_IRQHandler,        // 148: Reserved interrupt
    Reserved149_IRQHandler,        // 149: Reserved interrupt
    Reserved150_IRQHandler,        // 150: Reserved interrupt
    Reserved151_IRQHandler,        // 151: Reserved interrupt
    Reserved152_IRQHandler,        // 152: Reserved interrupt
    Reserved153_IRQHandler,        // 153: Reserved interrupt
    Reserved154_IRQHandler,        // 154: Reserved interrupt
    FLEXIO_IRQHandler,             // 155: FlexIO Interrupt
    Reserved156_IRQHandler,        // 156: Reserved interrupt
    LPUART_0_IRQHandler,           // 157: TX and RX interrupt
    LPUART_1_IRQHandler,           // 158: TX and RX interrupt
    LPUART_2_IRQHandler,           // 159: TX and RX interrupt
    LPUART_3_IRQHandler,           // 160: TX and RX interrupt
    LPUART_4_IRQHandler,           // 161: TX and RX interrupt
    LPUART_5_IRQHandler,           // 162: TX and RX interrupt
    LPUART_6_IRQHandler,           // 163: TX and RX interrupt
    LPUART_7_IRQHandler,           // 164: TX and RX interrupt
    LPUART_8_IRQHandler,           // 165: TX and RX interrupt
    LPUART_9_IRQHandler,           // 166: TX and RX interrupt
    LPUART_10_IRQHandler,          // 167: TX and RX interrupt
    LPUART_11_IRQHandler,          // 168: TX and RX interrupt
    LPUART_12_IRQHandler,          // 169: TX and RX interrupt
    LPUART_13_IRQHandler,          // 170: TX and RX interrupt
    LPUART_14_IRQHandler,          // 171: TX and RX interrupt
    LPUART_15_IRQHandler,          // 172: TX and RX interrupt
    Reserved173_IRQHandler,        // 173: Reserved interrupt
    Reserved174_IRQHandler,        // 174: Reserved interrupt
    Reserved175_IRQHandler,        // 175: Reserved interrupt
    Reserved176_IRQHandler,        // 176: Reserved interrupt
    LPI2C0_IRQHandler,             // 177: LPI2C Master Interrupt
    LPI2C1_IRQHandler,             // 178: LPI2C Master Interrupt
    Reserved179_IRQHandler,        // 179: Reserved interrupt
    Reserved180_IRQHandler,        // 180: Reserved interrupt
    LPSPI0_IRQHandler,             // 181: LPSPI Interrupt
    LPSPI1_IRQHandler,             // 182: LPSPI Interrupt
    LPSPI2_IRQHandler,             // 183: LPSPI Interrupt
    LPSPI3_IRQHandler,             // 184: LPSPI Interrupt
    LPSPI4_IRQHandler,             // 185: LPSPI Interrupt
    LPSPI5_IRQHandler,             // 186: LPSPI Interrupt
    Reserved187_IRQHandler,        // 187: Reserved interrupt
    Reserved188_IRQHandler,        // 188: Reserved interrupt
    QSPI_IRQHandler,               // 189: All interrupts ORed output
    SAI0_IRQHandler,               // 190: RX and TX interrupt
    SAI1_IRQHandler,               // 191: RX and TX interrupt
    Reserved192_IRQHandler,        // 192: Reserved interrupt
    Reserved193_IRQHandler,        // 193: Reserved interrupt
    JDC_IRQHandler,                // 194: Indicates new data to be read from JIN_IPS register or can be written to JOUT_IPS register
    Reserved195_IRQHandler,        // 195: Reserved interrupt
    ADC0_IRQHandler,               // 196: End of conversion, Error interrupt, Watchdog interrupt
    ADC1_IRQHandler,               // 197: End of conversion, Error interrupt, Watchdog interrupt
    ADC2_IRQHandler,               // 198: End of conversion, Error interrupt, Watchdog interrupt
    CMP0_IRQHandler,               // 199: Async interrupt
    CMP1_IRQHandler,               // 200: Async interrupt
    CMP2_IRQHandler,               // 201: Async interrupt
    Reserved202_IRQHandler,        // 202: Reserved interrupt
    Reserved203_IRQHandler,        // 203: Reserved interrupt
    Reserved204_IRQHandler,        // 204: Reserved interrupt
    FCCU_0_IRQHandler,             // 205: Interrupt request(ALARM state)
    FCCU_1_IRQHandler,             // 206: Interrupt request(miscellaneous conditions)
    STCU_IRQHandler,               // 207: LBIST and MBIST IRQ
    MU0_B_TX_IRQHandler,           // 208: ORed TX interrupt to MU-0
    MU0_B_RX_IRQHandler,           // 209: ORed RX interrupt to MU-0
    MU0_B_IRQHandler,              // 210: ORed general purpose interrupt request to MU-0
    MU1_B_TX_IRQHandler,           // 211: ORed TX interrupt to MU-1
    MU1_B_RX_IRQHandler,           // 212: ORed RX interrupt to MU-1
    MU1_B_IRQHandler,              // 213: ORed general purpose interrupt request to MU-1
    Reserved214_IRQHandler,        // 214: Reserved interrupt
    Reserved215_IRQHandler,        // 215: Reserved interrupt
    Reserved216_IRQHandler,        // 216: Reserved interrupt
    Reserved217_IRQHandler,        // 217: Reserved interrupt
    Reserved218_IRQHandler,        // 218: Reserved interrupt
    Reserved219_IRQHandler,        // 219: Reserved interrupt
    Reserved220_IRQHandler,        // 220: Reserved interrupt
    Reserved221_IRQHandler,        // 221: Reserved interrupt
    Reserved222_IRQHandler,        // 222: Reserved interrupt
    Reserved223_IRQHandler,        // 223: Reserved interrupt
    Reserved224_IRQHandler,        // 224: Reserved interrupt
    Reserved225_IRQHandler,        // 225: Reserved interrupt
    Reserved226_IRQHandler,        // 226: Reserved interrupt
    Reserved227_IRQHandler,        // 227: Reserved interrupt
    PLL_LOL_IRQHandler,            // 228: PLL LOL interrupt
    CORE_CLK_FAIL_IRQHandler,      // 229: CORE_CLK_FAIL CMU reset reaction interrupt
    Reserved230_IRQHandler,        // 230: Reserved interrupt
    AIPS_PLAT_CLK_FAIL_IRQHandler, // 231: AIPS_PLAT_CLK_FAIL CMU reset reaction interrupt
    Reserved232_IRQHandler,        // 232: Reserved interrupt
    HSE_B_CLK_FAIL_IRQHandler,     // 233: HSE_B_CLK_FAIL CMU reset reaction interrupt
};                                 /* End of __vector_table */

void Reset_Handler(void) {
    // Disable interrupts
    __asm volatile ("cpsid i");
    // Config VTOR & MSP register
    __asm volatile ("LDR R0, =0xE000ED08  \n"
                    "STR %0, [R0]         \n"
                    "LDR R1, [%0]         \n"
                    "MSR MSP, R1          \n"
                    :
                    : "r"(__isr_vector)
                    : "r0");

    // ERR052460 Workaround: Cortex-M7: A hang scenario can occur when a reserved read locked memory region is accessed by application cores
    __asm volatile ("LDR r0, =0x402AC0F0 \n"
                    "LDR r1, =0x1CB0499D \n"
                    "STR r1, [r0]        \n"
                    "LDR r1, =0xB9920D38 \n"
                    "STR r1, [r0]        \n"
                    );

    // Data Synchronization Barrier
    __asm volatile ("dsb sy");


// TCM/SRAM controller must perform a read-modify-write for any access < 32-bit(ITCM) or 64-bit to keep the ECC updated.
// The Software must ensure the TCM is ECC clean by initializing all memories that have the potential to be accessed as < 32-bit(ITCM) or 64-bit.
#if !defined(BYPASS_ECC_ITCM_INIT)
    __asm volatile ("LDR     R0, =0x00000000     \n"
                    "LDR     R1, =0x00007FFF     \n"
                    "ram_init_itcm:              \n"
                    "LDR     R2, =0              \n"
                    "LDR     R3, =0              \n"
                    "LDR     R4, =0              \n"
                    "LDR     R5, =0              \n"
                    "loop01:                     \n"
                    "STMIA   R0!, {R2 - R5}      \n"
                    "CMP     R0, R1              \n"
                    "BCC.N   loop01              \n"
                    "ram_init_itcm_done:         \n"
                    );
#endif

#if !defined(BYPASS_ECC_DTCM_INIT)
    __asm volatile ("LDR     R0, =0x20000000     \n"
                    "LDR     R1, =0x2000FFFF     \n"
                    "LDR     R2, =0              \n"
                    "LDR     R3, =0              \n"
                    "LDR     R4, =0              \n"
                    "LDR     R5, =0              \n"
                    "loop02:                     \n"
                    "STMIA   R0!, {R2 - R5}      \n"
                    "CMP     R0, R1              \n"
                    "BCC.N   loop02              \n"
                    );
#endif

#if !defined(BYPASS_ECC_SRAM_INIT)
    __asm volatile ("LDR     R0, =0x20408000     \n"
                    "LDR     R2, =0x4028C000     \n"
                    "LDR     R2, [R2]            \n"
                    "LSLS    R2, R2, #31         \n"
                    "BPL.N   ram_init_start      \n"
                    "LDR     R0, =0x20400000     \n"
                    "ram_init_start:             \n"
                    "LDR     R1, =0x2044FFFF     \n"
                    "LDR     R2, =0              \n"
                    "LDR     R3, =0              \n"
                    "LDR     R4, =0              \n"
                    "LDR     R5, =0              \n"
                    "loop03:                     \n"
                    "STMIA   R0!, {R2 - R5}      \n"
                    "CMP     R0, R1              \n"
                    "BCC.N   loop03              \n"
                    );
#endif

#if !defined(BYPASS_ECC_ITCM1_INIT)
    __asm volatile ("LDR     R0, =0x11400000     \n"
                    "LDR     R1, =0x11407FFF     \n"
                    "LDR     R2, =0              \n"
                    "LDR     R3, =0              \n"
                    "LDR     R4, =0              \n"
                    "LDR     R5, =0              \n"
                    "loop04:                     \n"
                    "STMIA   R0!, {R2 - R5}      \n"
                    "CMP     R0, R1              \n"
                    "BCC.N   loop04              \n"
                    );
#endif

#if !defined(BYPASS_ECC_DTCM1_INIT)
    __asm volatile ("LDR     R0, =0x21400000     \n"
                    "LDR     R1, =0x2140FFFF     \n"
                    "LDR     R2, =0              \n"
                    "LDR     R3, =0              \n"
                    "LDR     R4, =0              \n"
                    "LDR     R5, =0              \n"
                    "loop05:                     \n"
                    "STMIA   R0!, {R2 - R5}      \n"
                    "CMP     R0, R1              \n"
                    "BCC.N   loop05              \n"
                    );
#endif

    __asm volatile ("LDR R0, =mcxe31b_startup \n"
                    "BLX R0                   \n"
                    );
}

//*****************************************************************************
// Default core exception handlers. Override the ones here by defining your own
// handler routines in your application code.
//*****************************************************************************

//*****************************************************************************
// Processor ends up here if an unexpected interrupt occurs or a specific
// handler is not present in the application code.
//*****************************************************************************
void DefaultISR(void)
{
    while(1)
    {
    }
}

#define CM7_0_ENABLE_MASK (1u << 0)
#define BOOT_SEQ_MASK     (1u << 3)
#define APP_SWT_INIT_MASK (1u << 5)

struct ivt_header {
    uint32_t Header;                    /* Header                         */
    uint32_t BootConfig;                /* Boot configuration Word        */
    const uint32_t Reserved1;           /* Reserved                       */
    const uint32_t *CM7_0_StartAddress; /* Start address of CM7_0 Core    */
    const uint32_t Reserved2;           /* Reserved                       */
    const uint32_t *Reserved3;          /* Reserved                       */
    const uint32_t Reserved4;           /* Reserved                       */
    const uint32_t *Reserved5;          /* Reserved                       */
    const uint32_t *Reserved6;          /* Reserved                       */
    const uint32_t *LCConfig;           /* Address of LC config           */
    uint8_t Reserved7[216];             /* Reserved for future use        */
};

const uint32_t LC_Config = 0xffffffff;

const struct ivt_header image_vector_table __attribute__((section(".bootheader"))) = {
    .Header     = 0x5AA55AA5,
    .BootConfig = CM7_0_ENABLE_MASK,  /* booting core is core0 */
    .CM7_0_StartAddress = (const uint32_t *)&__isr_vector,
    .LCConfig = (const uint32_t *)&LC_Config
};


