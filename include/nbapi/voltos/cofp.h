// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/cofp.h
 *
 * 	Coralt Optimized Forwarding Plane (COFP)
 */

#ifndef _NBAPI_VOLTOS_COFP_H
#define _NBAPI_VOLTOS_COFP_H

typedef unsigned int 				__cofp_fid_t;

enum {
	COFP_P_UNSPEC				= 0,
	COFP_P_IPv4				= 1,
	COFP_P_IPv6				= 2,
	__COFP_P_MAX__
};

#endif /* _NBAPI_VOLTOS_COFP_H */
