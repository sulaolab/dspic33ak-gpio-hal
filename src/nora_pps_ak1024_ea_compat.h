/*
 * Temporary PPS output codes for dsPIC33AK1024MPS614.
 * Include after <xc.h>, before consuming any _RPOUT_* definitions.
 *
 * Authority: DS70005663A, Table 11-21, pages 692-695. Only the 54 outputs
 * consumed by this PPS backend are supplied; no values are inferred from
 * another device. RPOR/RPINR register availability still comes from the DFP.
 *
 * The verified EA pack has no native _RPOUT_* definitions. A different pack,
 * version, or any native definition below stops compilation for review.
 * Once the DFP supplies all required codes, verify them against the device
 * datasheet, then remove this file and its backend include together.
 */
#ifndef NORA_PPS_AK1024_EA_COMPAT_H
#define NORA_PPS_AK1024_EA_COMPAT_H

#if defined(__dsPIC33AK1024MPS614__)

#if !defined(__dsPIC33AK_MP_DEV_DFP)
#error "AK1024 EA PPS: DFP pack changed; revalidate or remove nora_pps_ak1024_ea_compat.h"
#elif !defined(__DFP_VERSION_MAJOR) || !defined(__DFP_VERSION_MINOR) || \
      !defined(__DFP_BUILD_NUMBER)
#error "AK1024 EA PPS: DFP version metadata missing; include xc.h first and revalidate"
#elif (__DFP_VERSION_MAJOR != 0) || (__DFP_VERSION_MINOR != 2) || \
      (__DFP_BUILD_NUMBER != 350)
#error "AK1024 EA PPS: DFP version changed from 0.2.350; revalidate or remove compatibility header"
#elif defined(_RPOUT_PWM1H) || defined(_RPOUT_PWM2H) || defined(_RPOUT_PWM3H) || \
      defined(_RPOUT_PWM4H) || defined(_RPOUT_PWM4L) || defined(_RPOUT_PWM5H) || \
      defined(_RPOUT_PWM5L) || defined(_RPOUT_PWM6H) || defined(_RPOUT_PWM6L) || \
      defined(_RPOUT_PWM7H) || defined(_RPOUT_PWM7L) || defined(_RPOUT_PWM8H) || \
      defined(_RPOUT_PWM8L) || defined(_RPOUT_CAN1TX) || defined(_RPOUT_CAN2TX) || \
      defined(_RPOUT_U1TX) || defined(_RPOUT_U2TX) || defined(_RPOUT_U3TX) || \
      defined(_RPOUT_SDO1) || defined(_RPOUT_SCK1) || defined(_RPOUT_SS1) || \
      defined(_RPOUT_SDO2) || defined(_RPOUT_SCK2) || defined(_RPOUT_SS2) || \
      defined(_RPOUT_SDO3) || defined(_RPOUT_SCK3) || defined(_RPOUT_SS3) || \
      defined(_RPOUT_SDO4) || defined(_RPOUT_SCK4) || defined(_RPOUT_SS4) || \
      defined(_RPOUT_REFO1) || defined(_RPOUT_REFO2) || defined(_RPOUT_REFO) || \
      defined(_RPOUT_CMP1) || defined(_RPOUT_CMP2) || defined(_RPOUT_CMP3) || \
      defined(_RPOUT_CMP4) || defined(_RPOUT_CMP5) || defined(_RPOUT_CMP6) || \
      defined(_RPOUT_CMP7) || defined(_RPOUT_CMP8) || defined(_RPOUT_PEVTA) || \
      defined(_RPOUT_PEVTB) || defined(_RPOUT_PEVTC) || defined(_RPOUT_PEVTD) || \
      defined(_RPOUT_CLC1OUT) || defined(_RPOUT_CLC2OUT) || defined(_RPOUT_CLC3OUT) || \
      defined(_RPOUT_CLC4OUT) || defined(_RPOUT_CLC5OUT) || defined(_RPOUT_CLC6OUT) || \
      defined(_RPOUT_CLC7OUT) || defined(_RPOUT_CLC8OUT) || defined(_RPOUT_CLC9OUT) || \
      defined(_RPOUT_CLC10OUT)
#error "AK1024 EA PPS: native output codes appeared; review and remove compatibility header"
#else

#define NORA_PPS_AK1024_EA_COMPAT_ACTIVE 1

/* PWM outputs used by the public output enum (Table 11-21, page 692). */
#ifndef _RPOUT_PWM1H
#define _RPOUT_PWM1H 1
#endif
#ifndef _RPOUT_PWM2H
#define _RPOUT_PWM2H 3
#endif
#ifndef _RPOUT_PWM3H
#define _RPOUT_PWM3H 5
#endif
#ifndef _RPOUT_PWM4H
#define _RPOUT_PWM4H 7
#endif
#ifndef _RPOUT_PWM4L
#define _RPOUT_PWM4L 8
#endif
#ifndef _RPOUT_PWM5H
#define _RPOUT_PWM5H 9
#endif
#ifndef _RPOUT_PWM5L
#define _RPOUT_PWM5L 10
#endif
#ifndef _RPOUT_PWM6H
#define _RPOUT_PWM6H 11
#endif
#ifndef _RPOUT_PWM6L
#define _RPOUT_PWM6L 12
#endif
#ifndef _RPOUT_PWM7H
#define _RPOUT_PWM7H 13
#endif
#ifndef _RPOUT_PWM7L
#define _RPOUT_PWM7L 14
#endif
#ifndef _RPOUT_PWM8H
#define _RPOUT_PWM8H 15
#endif
#ifndef _RPOUT_PWM8L
#define _RPOUT_PWM8L 16
#endif

/* CAN, UART and SPI outputs (Table 11-21, pages 692-693). */
#ifndef _RPOUT_CAN1TX
#define _RPOUT_CAN1TX 17
#endif
#ifndef _RPOUT_CAN2TX
#define _RPOUT_CAN2TX 18
#endif
#ifndef _RPOUT_U1TX
#define _RPOUT_U1TX 19
#endif
#ifndef _RPOUT_U2TX
#define _RPOUT_U2TX 21
#endif
#ifndef _RPOUT_U3TX
#define _RPOUT_U3TX 23
#endif
#ifndef _RPOUT_SDO1
#define _RPOUT_SDO1 25
#endif
#ifndef _RPOUT_SCK1
#define _RPOUT_SCK1 26
#endif
#ifndef _RPOUT_SS1
#define _RPOUT_SS1 27
#endif
#ifndef _RPOUT_SDO2
#define _RPOUT_SDO2 28
#endif
#ifndef _RPOUT_SCK2
#define _RPOUT_SCK2 29
#endif
#ifndef _RPOUT_SS2
#define _RPOUT_SS2 30
#endif
#ifndef _RPOUT_SDO3
#define _RPOUT_SDO3 31
#endif
#ifndef _RPOUT_SCK3
#define _RPOUT_SCK3 32
#endif
#ifndef _RPOUT_SS3
#define _RPOUT_SS3 33
#endif
#ifndef _RPOUT_SDO4
#define _RPOUT_SDO4 34
#endif
#ifndef _RPOUT_SCK4
#define _RPOUT_SCK4 35
#endif
#ifndef _RPOUT_SS4
#define _RPOUT_SS4 36
#endif
#ifndef _RPOUT_REFO1
#define _RPOUT_REFO1 37
#endif
#ifndef _RPOUT_REFO2
#define _RPOUT_REFO2 38
#endif

/* Comparators and PWM events (Table 11-21, page 693). */
#ifndef _RPOUT_CMP1
#define _RPOUT_CMP1 53
#endif
#ifndef _RPOUT_CMP2
#define _RPOUT_CMP2 54
#endif
#ifndef _RPOUT_CMP3
#define _RPOUT_CMP3 55
#endif
#ifndef _RPOUT_CMP4
#define _RPOUT_CMP4 56
#endif
#ifndef _RPOUT_CMP5
#define _RPOUT_CMP5 57
#endif
#ifndef _RPOUT_CMP6
#define _RPOUT_CMP6 58
#endif
#ifndef _RPOUT_CMP7
#define _RPOUT_CMP7 59
#endif
#ifndef _RPOUT_CMP8
#define _RPOUT_CMP8 60
#endif
#ifndef _RPOUT_PEVTA
#define _RPOUT_PEVTA 61
#endif
#ifndef _RPOUT_PEVTB
#define _RPOUT_PEVTB 62
#endif
#ifndef _RPOUT_PEVTC
#define _RPOUT_PEVTC 63
#endif
#ifndef _RPOUT_PEVTD
#define _RPOUT_PEVTD 64
#endif

/* Configurable logic outputs (Table 11-21, pages 693-694). */
#ifndef _RPOUT_CLC1OUT
#define _RPOUT_CLC1OUT 69
#endif
#ifndef _RPOUT_CLC2OUT
#define _RPOUT_CLC2OUT 70
#endif
#ifndef _RPOUT_CLC3OUT
#define _RPOUT_CLC3OUT 71
#endif
#ifndef _RPOUT_CLC4OUT
#define _RPOUT_CLC4OUT 72
#endif
#ifndef _RPOUT_CLC5OUT
#define _RPOUT_CLC5OUT 73
#endif
#ifndef _RPOUT_CLC6OUT
#define _RPOUT_CLC6OUT 74
#endif
#ifndef _RPOUT_CLC7OUT
#define _RPOUT_CLC7OUT 75
#endif
#ifndef _RPOUT_CLC8OUT
#define _RPOUT_CLC8OUT 76
#endif
#ifndef _RPOUT_CLC9OUT
#define _RPOUT_CLC9OUT 77
#endif
#ifndef _RPOUT_CLC10OUT
#define _RPOUT_CLC10OUT 78
#endif

#endif /* verified DFP with no native output codes */
#endif /* __dsPIC33AK1024MPS614__ */
#endif /* NORA_PPS_AK1024_EA_COMPAT_H */
