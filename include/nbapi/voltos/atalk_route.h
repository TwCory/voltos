// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/atalk_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_ATALK_ROUTE_H
#define _NBAPI_VOLTOS_ATALK_ROUTE_H

enum {
	ATALK_ROUTE_P_UNSPEC		= 0,
/* Unknown or invalid protocol */
#define ATALK_ROUTE_P_UNSPEC		ATALK_ROUTE_P_UNSPEC
	ATALK_ROUTE_P_AURP		= 1,
/* AppleTalk Update-based Routing Protocol */
#define ATALK_ROUTE_P_AURP		ATALK_ROUTE_P_AURP
	ATALK_ROUTE_P_Connected		= 2,
/* Directly-connected route */
#define ATALK_ROUTE_P_Connected		ATALK_ROUTE_P_Connected
	ATALK_ROUTE_P_EIGRP		= 3,
/* Enhanced Interior Gateway Routing Protocol */
#define ATALK_ROUTE_P_EIGRP		ATALK_ROUTE_P_EIGRP
	ATALK_ROUTE_P_Local		= 4,
/* Local network route */
#define ATALK_ROUTE_P_Local		ATALK_ROUTE_P_Local
	ATALK_ROUTE_P_RTMP		= 5,
/* Routing Table Maintenance Protocol */
#define ATALK_ROUTE_P_RTMP		ATALK_ROUTE_P_RTMP
	ATALK_ROUTE_P_Static		= 6,
/* Static route */
#define ATALK_ROUTE_P_Static		ATALK_ROUTE_P_Static
	ATALK_ROUTE_P_ZIP		= 7,
/* Zone Information Protocol */
#define ATALK_ROUTE_P_ZIP		ATALK_ROUTE_P_ZIP
	__ATALK_ROUTE_P_MAX__
};

#define ATALK_ROUTE_P_MAX		(__ATALK_ROUTE_P_MAX__ - 1)

enum {
	ATALK_ROUTE_FLAG_DEFAULT	= (1 << 0),
#define ATALK_ROUTE_FLAG_DEFAULT	ATALK_ROUTE_FLAG_DEFAULT
};

#endif /* _NBAPI_VOLTOS_ATALK_ROUTE_H */
