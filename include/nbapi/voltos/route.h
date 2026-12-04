// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/route.h
 *
 * 	Routing
 */

#ifndef _NBAPI_VOLTOS_ROUTE_H
#define _NBAPI_VOLTOS_ROUTE_H

enum {
	ROUTE_P_UNSPEC			= 0,
	ROUTE_P_AODV			= 1,
	ROUTE_P_Application		= 2,
	ROUTE_P_Babel			= 3,
	ROUTE_P_BATMAN_Advanced		= 4,
	ROUTE_P_BGPv4			= 5,
	ROUTE_P_Connected		= 6,
	ROUTE_P_DSR			= 7,
	ROUTE_P_EIGRP			= 8,
	ROUTE_P_ESIS			= 9,
	ROUTE_P_HSLS			= 10,
	ROUTE_P_IDPR			= 11,
	ROUTE_P_IDRP			= 12,
	ROUTE_P_IGRP			= 13,
	ROUTE_P_ISIS			= 14,
	ROUTE_P_LISP			= 15,
	ROUTE_P_Local			= 16,
	ROUTE_P_NHRP			= 17,
	ROUTE_P_NLSP			= 18,
	ROUTE_P_NMSP			= 19,
	ROUTE_P_ODR			= 20,
	ROUTE_P_OLSR			= 21,
	ROUTE_P_OMP			= 22,
	ROUTE_P_OpenFabric		= 23,
	ROUTE_P_OSPFv2			= 24,
	ROUTE_P_OSPFv3			= 25,
	ROUTE_P_PNNI			= 26,
	ROUTE_P_RIPng			= 27,
	ROUTE_P_RIPv1			= 28,
	ROUTE_P_RIPv2			= 29,
	ROUTE_P_SDRP			= 30,
	ROUTE_P_Static			= 31,
	ROUTE_P_ZHLS			= 32,
	__ROUTE_P_MAX__
};

#endif /* _NBAPI_VOLTOS_ROUTE_H */
