// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/clns_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_CLNS_ROUTE_H
#define _NBAPI_VOLTOS_CLNS_ROUTE_H

enum {
	CLNS_ROUTE_P_UNSPEC		= 0,
#define CLNS_ROUTE_P_UNSPEC		CLNS_ROUTE_P_UNSPEC
	CLNS_ROUTE_P_Connected		= 1,
#define CLNS_ROUTE_P_Connected		CLNS_ROUTE_P_Connected
	CLNS_ROUTE_P_ESIS		= 2,
#define CLNS_ROUTE_P_ESIS		CLNS_ROUTE_P_ESIS
	CLNS_ROUTE_P_IGRP		= 3,
#define CLNS_ROUTE_P_IGRP		CLNS_ROUTE_P_IGRP
	CLNS_ROUTE_P_ISIS		= 4,
#define CLNS_ROUTE_P_ISIS		CLNS_ROUTE_P_ISIS
	CLNS_ROUTE_P_Local		= 5,
#define CLNS_ROUTE_P_Local		CLNS_ROUTE_P_Local
	CLNS_ROUTE_P_Static		= 6,
#define CLNS_ROUTE_P_Static		CLNS_ROUTE_P_Static
	__CLNS_ROUTE_P_MAX__
};

#define CLNS_ROUTE_P_MAX		(__CLNS_ROUTE_P_MAX__ - 1)

enum {
	CLNS_ROUTE_F_DECnet_IV		= (1 << 0),
#define CLNS_ROUTE_F_DECnet_IV		CLNS_ROUTE_F_DECnet_IV
	CLNS_ROUTE_F_Default		= (1 << 1),
#define CLNS_ROUTE_F_Default		CLNS_ROUTE_F_Default
	CLNS_ROUTE_F_Discard		= (1 << 2),
#define CLNS_ROUTE_F_Discard		CLNS_ROUTE_F_Discard
};

#endif /* _NBAPI_VOLTOS_CLNS_ROUTE_H */
