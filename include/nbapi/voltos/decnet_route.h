// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/decnet_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_DECNET_ROUTE_H
#define _NBAPI_VOLTOS_DECNET_ROUTE_H

enum {
	DECNET_RTP_UNSPEC		= 0,
	DECNET_RTP_CONNECTED		= 1,
	DECNET_RTP_LOCAL		= 2,
	DECNET_RTP_STATIC		= 3,
	__DECNET_RTP_MAX__
};

enum {
	DECNET_RTF_DEFAULT		= (1 << 0),
};

#endif /* _NBAPI_VOLTOS_DECNET_ROUTE_H */
