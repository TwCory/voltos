// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bsc.h
 *
 * 	IBM BiSync (BSC)
 */

#ifndef _NBAPI_VOLTOS_BSC_H
#define _NBAPI_VOLTOS_BSC_H

enum {
	BSC_LCC_SYN,
	BSC_LCC_SOH,
	BSC_LCC_STX,
	BSC_LCC_ETB,
	BSC_LCC_ETX,
	BSC_LCC_EOT,
	BSC_LCC_ENQ,
	BSC_LCC_NAK,
	BSC_LCC_DLE,
	BSC_LCC_ITB,
	BSC_LCC_ACK0,
	BSC_LCC_ACK1,
	BSC_LCC_WABT,
	__BSC_LCC_MAX__
};

#endif /* _NBAPI_VOLTOS_BSC_H */
