// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bsc.h
 *
 * 	IBM BiSync (BSC)
 */

#ifndef _NBAPI_VOLTOS_BSC_H
#define _NBAPI_VOLTOS_BSC_H

enum {
	BSC_LCC_UNSPEC			= 0,
#define BSC_LCC_UNSPEC			BSC_LCC_UNSPEC
	BSC_LCC_SYN			= 1,
#define BSC_LCC_SYN			BSC_LCC_SYN
	BSC_LCC_SOH			= 2,
#define BSC_LCC_SOH			BSC_LCC_SOH
	BSC_LCC_STX			= 3,
#define BSC_LCC_STX			BSC_LCC_STX
	BSC_LCC_ETB			= 4,
#define BSC_LCC_ETB			BSC_LCC_ETB
	BSC_LCC_ETX			= 5,
#define BSC_LCC_ETX			BSC_LCC_ETX
	BSC_LCC_EOT			= 6,
#define BSC_LCC_EOT			BSC_LCC_EOT
	BSC_LCC_ENQ			= 7,
#define BSC_LCC_ENQ			BSC_LCC_ENQ
	BSC_LCC_NAK			= 8,
#define BSC_LCC_NAK			BSC_LCC_NAK
	BSC_LCC_DLE			= 9,
#define BSC_LCC_DLE			BSC_LCC_DLE
	BSC_LCC_ITB			= 10,
#define BSC_LCC_ITB			BSC_LCC_ITB
	BSC_LCC_ACK0			= 11,
#define BSC_LCC_ACK0			BSC_LCC_ACK0
	BSC_LCC_ACK1			= 12,
#define BSC_LCC_ACK1			BSC_LCC_ACK1
	BSC_LCC_WABT			= 13,
#define BSC_LCC_WABT			BSC_LCC_WABT
	__BSC_LCC_MAX__
};

#define BSC_LCC_MAX			(__BSC_LCC_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_BSC_H */
