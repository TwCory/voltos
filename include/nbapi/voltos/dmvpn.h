// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dmvpn.h
 *
 * 	Dynamic Multipoint VPN (DMVPN)
 */

#ifndef _NBAPI_VOLTOS_DMVPN_H
#define _NBAPI_VOLTOS_DMVPN_H

enum {
	DMVPN_A_UNSPEC			= 0,
#define DMVPN_A_UNSPEC			DMVPN_A_UNSPEC
	DMVPN_A_DYNAMIC			= 1,
#define DMVPN_A_DYNAMIC			DMVPN_A_DYNAMIC
	DMVPN_A_INCOMPLETE		= 2,
#define DMVPN_A_INCOMPLETE		DMVPN_A_INCOMPLETE
	DMVPN_A_LOCAL			= 3,
#define DMVPN_A_LOCAL			DMVPN_A_LOCAL
	DMVPN_A_NAT			= 4,
#define DMVPN_A_NAT			DMVPN_A_NAT
	DMVPN_A_NO_SOCKET		= 5,
#define DMVPN_A_NO_SOCKET		DMVPN_A_NO_SOCKET
	DMVPN_A_STATIC			= 6,
#define DMVPN_A_STATIC			DMVPN_A_STATIC
	__DMVPN_A_MAX__
};

#define DMVPN_A_MAX			(__DMVPN_A_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_DMVPN_H */
