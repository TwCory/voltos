// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/clns_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_CLNS_ROUTE_H
#define _NBAPI_VOLTOS_CLNS_ROUTE_H

enum {
	CLNS_ROUTE_P_UNSPEC,
	CLNS_ROUTE_P_Connected,
	CLNS_ROUTE_P_ESIS,
	CLNS_ROUTE_P_IGRP,
	CLNS_ROUTE_P_ISIS,
	CLNS_ROUTE_P_Local,
	CLNS_ROUTE_P_Static,
	__CLNS_ROUTE_P_MAX__
};

enum {
	CLNS_ROUTE_F_DECnet_IV,
	CLNS_ROUTE_F_Default,
	CLNS_ROUTE_F_Discard,
};

#endif /* _NBAPI_VOLTOS_CLNS_ROUTE_H */
