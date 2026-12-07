// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/tarp.h
 *
 * 	Terminal ID Address Resolution Protocol (TARP)
 */

#ifndef _NBAPI_VOLTOS_TARP_H
#define _NBAPI_VOLTOS_TARP_H

#define TARP_NSEL_LEN				(2)
#define TARP_TID_LEN				(255)

enum {
	TARP_PROTOCOL_UNSPEC			= 0x00,
#define TARP_PROTOCOL_UNSPEC			TARP_PROTOCOL_UNSPEC
	TARP_PROTOCOL_CLNP			= 0xFE,
#define TARP_PROTOCOL_CLNP			TARP_PROTOCOL_CLNP
	__TARP_PROTOCOL_MAX__
};

#define TARP_PROTOCOL_MAX			(__TARP_PROTOCOL_MAX__ - 1)

enum {
	TARP_PDU_UNSPEC 			= 0,
#define TARP_PDU_UNSPEC				TARP_PDU_UNSPEC
	TARP_PDU_TYPE_1 			= 1,
#define TARP_PDU_TYPE_1				TARP_PDU_TYPE_1
	TARP_PDU_TYPE_2 			= 2,
#define TARP_PDU_TYPE_2				TARP_PDU_TYPE_2
	TARP_PDU_TYPE_5 			= 5,
#define TARP_PDU_TYPE_5				TARP_PDU_TYPE_5
	__TARP_PDU_MAX__
};

#define TARP_PDU_MAX				(__TARP_PDU_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_TARP_H */
