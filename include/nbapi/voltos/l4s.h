// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/l4s.h
 *
 *	IETF Low-Latency, Low-Loss, and Scalable Throughput (L4S)
 */

#ifndef _NBAPI_VOLTOS_L4S_H
#define _NBAPI_VOLTOS_L4S_H

enum {
	L4S_CP_NON_ECN_AWARE_SENDER 		= 0b00,
	L4S_CP_L4S_ECN_AWARE_SENDER 		= 0b01,
	L4S_CP_CLASSIC_ECN_AWARE_SENDER 	= 0b10,
	L4S_CP_MARK_CONGESTED 			= 0b11,
	__L4S_CP_MAX__
};

#endif /* _NBAPI_VOLTOS_L4S_H */
