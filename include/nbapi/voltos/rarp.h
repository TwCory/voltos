// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/rarp.h
 *
 * 	Reverse Address Resolution Protocol (RARP)
 */

#ifndef _NBAPI_VOLTOS_RARP_H
#define _NBAPI_VOLTOS_RARP_H

#define RARP_ETHERTYPE		0x8035

enum {
	RARP_OP_UNSPEC 		= 0,
	RARP_OP_REQUEST 	= 3,
	RARP_OP_REPLY 		= 4,
	__RARP_OP_MAX__
};

#endif /* _NBAPI_VOLTOS_RARP_H */
