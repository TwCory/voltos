// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/aarp.h
 *
 *	AppleTalk Address Resolution Protocol (AARP)
 */

#ifndef _NBAPI_VOLTOS_AARP_H
#define _NBAPI_VOLTOS_AARP_H

#define AARP_ETHERTYPE				0x80F3

#define AARP_INTERVAL_MIN			0
#define AARP_INTERVAL_MAX			100
#define AARP_INTERVAL_DEFAULT			10

#define AARP_RETRANSMIT_COUNT_MIN		0
#define AARP_RETRANSMIT_COUNT_MAX		100
#define AARP_RETRANSMIT_COUNT_DEFAULT		10

#define AARP_TIMEOUT_MIN			0
#define AARP_TIMEOUT_MAX			100
#define AARP_TIMEOUT_DEFAULT			10

enum {
	AARP_OP_UNSPEC				= 0,
#define AARP_OP_UNSPEC				AARP_OP_UNSPEC
	AARP_OP_Probe				= 1,
#define AARP_OP_Probe				AARP_OP_Probe
	__AARP_OP_MAX__
};

#define AARP_OP_MAX				(__AARP_OP_MAX__ - 1)

enum {
	INTERVAL,
	RETRANSMIT_COUNT,
	TIMEOUT,
};

#endif /* _NBAPI_VOLTOS_AARP_H */
