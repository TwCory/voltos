// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bareudp.h
 *
 * 	Bare UDP tunnels
 */

#ifndef _NBAPI_VOLTOS_BAREUDP_H
#define _NBAPI_VOLTOS_BAREUDP_H

enum {
	BAREUDP_TYPE_UNSPEC	= 0x0000,
	BAREUDP_TYPE_IPV4 	= 0x0800,
	BAREUDP_TYPE_IPV6 	= 0x86DD,
	BAREUDP_TYPE_MPLS_UC 	= 0x8847,
	BAREUDP_TYPE_MPLS_MC 	= 0x8848,
	__BAREUDP_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_BAREUDP_H */
