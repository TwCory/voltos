// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/x25_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_X25_ROUTE_H
#define _NBAPI_VOLTOS_X25_ROUTE_H

enum {
	X25_PROTOCOL_T_UNSPEC		= 0,
/* Unknown or invalid protocol */
#define X25_PROTOCOL_UNSPEC		X25_PROTOCOL_T_UNSPEC
	X25_PROTOCOL_T_CONNECTED	= 1,
/* Directly connected route */
#define X25_PROTOCOL_CONNECTED		X25_PROTOCOL_T_CONNECTED
	X25_PROTOCOL_T_LOCAL		= 2,
/* Local network route */
#define X25_PROTOCOL_LOCAL		X25_PROTOCOL_T_LOCAL
	X25_PROTOCOL_T_STATIC		= 3,
/* Static route */
#define X25_PROTOCOL_STATIC		X25_PROTOCOL_T_STATIC
	__X25_PROTOCOL_T_MAX__
};

#define X25_PROTOCOL_MAX		(__X25_PROTOCOL_T_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_X25_ROUTE_H */
