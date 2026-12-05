// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dmvpn.h
 *
 * 	Dynamic Multipoint VPN (DMVPN)
 */

#ifndef _NBAPI_VOLTOS_DMVPN_H
#define _NBAPI_VOLTOS_DMVPN_H

enum {
	DMVPN_ATTRIBUTE_Dynamic = 0,
	DMVPN_ATTRIBUTE_Incomplete = 1,
	DMVPN_ATTRIBUTE_Local = 2,
	DMVPN_ATTRIBUTE_NAT = 3,
	DMVPN_ATTRIBUTE_No_Socket = 4,
	DMVPN_ATTRIBUTE_Static = 5,
	__DMVPN_ATTRIBUTE_MAX__
};

#endif /* _NBAPI_VOLTOS_DMVPN_H */
