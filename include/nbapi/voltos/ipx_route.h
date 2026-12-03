// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ipx_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_IPX_ROUTE_H
#define _NBAPI_VOLTOS_IPX_ROUTE_H

enum {
	IPX_ROUTE_P_UNSPEC,
	IPX_ROUTE_P_Connected,
	IPX_ROUTE_P_EIGRP,
	IPX_ROUTE_P_Local,
	IPX_ROUTE_P_NHRP,
	IPX_ROUTE_P_NLSP,
	IPX_ROUTE_P_NMSP,
	IPX_ROUTE_P_RIP,
	IPX_ROUTE_P_Static,
	__IPX_ROUTE_P_MAX__
};

enum {
	IPX_ROUTE_FLAG_DEFAULT	= (1 << 0),
};

#endif /* _NBAPI_VOLTOS_IPX_ROUTE_H */
