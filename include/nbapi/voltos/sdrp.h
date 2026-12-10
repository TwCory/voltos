// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/sdrp.h
 *
 * 	Source Demand Routing Protocol (SDRP)
 */

#ifndef _NBAPI_VOLTOS_SDRP_H
#define _NBAPI_VOLTOS_SDRP_H

#define SDRP_PROTOCOL			42
#define SDRP_VERSION			1

enum {
	SDRP_AFI_UNSPEC 		= 0,
	SDRP_AFI_IPV4_UNICAST 		= 1,
	__SDRP_AFI_MAX__
};

#endif /* _NBAPI_VOLTOS_SDRP_H */
