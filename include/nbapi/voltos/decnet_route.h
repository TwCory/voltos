// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/decnet_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_DECNET_ROUTE_H
#define _NBAPI_VOLTOS_DECNET_ROUTE_H

enum {
	DECNET_ROUTE_P_UNSPEC,
	DECNET_ROUTE_P_Connected,
	DECNET_ROUTE_P_Local,
	DECNET_ROUTE_P_Static,
	__DECNET_ROUTE_P_MAX__
};

enum {
	DECNET_ROUTE_FLAG_DEFAULT	= (1 << 0),
#define DECNET_ROUTE_FLAG_DEFAULT	DECNET_ROUTE_FLAG_DEFAULT
};

#endif /* _NBAPI_VOLTOS_DECNET_ROUTE_H */
