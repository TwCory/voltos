// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ip_route.h
 *
 *	IPv4 Router
 */

#ifndef _NBAPI_VOLTOS_IP_ROUTE_H
#define _NBAPI_VOLTOS_IP_ROUTE_H

enum {
	IP_ROUTE_P_UNSPEC,
	IP_ROUTE_P_Application,
	IP_ROUTE_P_AODV,
	IP_ROUTE_P_Babel,
	IP_ROUTE_P_BATMAN_Advanced,
	IP_ROUTE_P_BGP,
	IP_ROUTE_P_Connected,
	IP_ROUTE_P_DSR,
	IP_ROUTE_P_EIGRP,
	IP_ROUTE_P_HSLS,
	IP_ROUTE_P_IDPR,
	IP_ROUTE_P_IDRP,
	IP_ROUTE_P_ISIS,
	IP_ROUTE_P_LISP,
	IP_ROUTE_P_Local,
	IP_ROUTE_P_Mobile,
	IP_ROUTE_P_NHRP,
	IP_ROUTE_P_ODR,
	IP_ROUTE_P_OLSR,
	IP_ROUTE_P_OMP,
	IP_ROUTE_P_OpenFabric,
	IP_ROUTE_P_OSPFv2,
	IP_ROUTE_P_OSPFv3,
	IP_ROUTE_P_PNNI,
	IP_ROUTE_P_RIP,
	IP_ROUTE_P_SDRP,
	IP_ROUTE_P_Static,
	IP_ROUTE_P_ZHLS,
	__IP_ROUTE_P_MAX__
};

enum {
	IP_ROUTE_F_Anycast,
	IP_ROUTE_F_Broadcast,
	IP_ROUTE_F_Default,
	IP_ROUTE_F_Multicast,
	IP_ROUTE_F_Next_Hop_Override,
	IP_ROUTE_F_PFR_Override,
	IP_ROUTE_F_Replicated,
	IP_ROUTE_F_Unicast,
};

#endif /* _NBAPI_VOLTOS_IP_ROUTE_H */
