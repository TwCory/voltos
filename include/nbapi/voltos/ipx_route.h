// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ipx_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_IPX_ROUTE_H
#define _NBAPI_VOLTOS_IPX_ROUTE_H

enum {
	IPX_ROUTE_P_UNSPEC		= 0,
	IPX_ROUTE_P_Connected		= 1,
	IPX_ROUTE_P_EIGRP		= 2,
	IPX_ROUTE_P_Local		= 3,
	IPX_ROUTE_P_NHRP		= 4,
	IPX_ROUTE_P_NLSP		= 5,
	IPX_ROUTE_P_NMSP		= 6,
	IPX_ROUTE_P_RIP			= 7,
	IPX_ROUTE_P_Static		= 8,
	__IPX_ROUTE_P_MAX__
};

enum {
	IPX_ROUTE_FLAG_DEFAULT		= (1 << 0),
#define IPX_ROUTE_FLAG_DEFAULT		IPX_ROUTE_FLAG_DEFAULT
};

#endif /* _NBAPI_VOLTOS_IPX_ROUTE_H */
