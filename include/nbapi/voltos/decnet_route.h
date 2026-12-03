// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/decnet_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_DECNET_ROUTE_H
#define _NBAPI_VOLTOS_DECNET_ROUTE_H

enum {
	DECNET_ROUTE_P_UNSPEC		= 0,
/* Unknown or invalid protocol */
#define DECNET_ROUTE_P_UNSPEC		DECNET_ROUTE_P_UNSPEC
	DECNET_ROUTE_P_Connected	= 1,
/* Directly-connected network route */
#define DECNET_ROUTE_P_Connected	DECNET_ROUTE_P_Connected
	DECNET_ROUTE_P_Local		= 2,
/* Local network route */
#define DECNET_ROUTE_P_Local		DECNET_ROUTE_P_Local
	DECNET_ROUTE_P_Static		= 3,
/* Static route */
#define DECNET_ROUTE_P_Static		DECNET_ROUTE_P_Static
	__DECNET_ROUTE_P_MAX__
};

#define DECNET_ROUTE_P_MAX		(__DECNET_ROUTE_P_MAX__ - 1)

enum {
	DECNET_ROUTE_FLAG_DEFAULT	= (1 << 0),
#define DECNET_ROUTE_FLAG_DEFAULT	DECNET_ROUTE_FLAG_DEFAULT
};

#endif /* _NBAPI_VOLTOS_DECNET_ROUTE_H */
