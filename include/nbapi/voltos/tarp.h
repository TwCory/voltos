// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/tarp.h
 *
 * 	Terminal ID Address Resolution Protocol (TARP)
 */

#ifndef _NBAPI_VOLTOS_TARP_H
#define _NBAPI_VOLTOS_TARP_H

#define TARP_NSEL_LEN			(2)
#define TARP_TID_LEN			(255)

enum {
	TARP_GLOBAL_FLAG_CACHING	= (1 << 0),
	TARP_GLOBAL_FLAG_ORIGINATE	= (1 << 1),
	TARP_GLOBAL_FLAG_PROPAGATE	= (1 << 2),
	TARP_GLOBAL_FLAG_RUN		= (1 << 3),
	TARP_GLOBAL_FLAG_URC		= (1 << 4),
};

enum {
	TARP_P_UNSPEC			= 0x00,
	TARP_P_CLNP			= 0xFE,
	__TARP_P_MAX__
};

enum {
	TARP_PDU_UNSPEC 		= 0,
	TARP_PDU_TYPE_1 		= 1,
	TARP_PDU_TYPE_2 		= 2,
	TARP_PDU_TYPE_5 		= 5,
	__TARP_PDU_MAX__
};

#endif /* _NBAPI_VOLTOS_TARP_H */
