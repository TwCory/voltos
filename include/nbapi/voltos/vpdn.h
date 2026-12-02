// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vpdn.h
 *
 * 	Virtual Private Dial-Up Network (VPDN)
 */

#ifndef _NBAPI_VOLTOS_VPDN_H
#define _NBAPI_VOLTOS_VPDN_H

enum {
	VPDN_TUNNEL_TYPE_UNSPEC			= 0,
	VPDN_TUNNEL_TYPE_DNIS			= 1,
	VPDN_TUNNEL_TYPE_Domain			= 2,
	VPDN_TUNNEL_TYPE_Multihop_Hostname	= 3,
	__VPDN_TUNNEL_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_VPDN_H */
