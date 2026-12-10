// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ipx_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_IPX_ROUTE_H
#define _NBAPI_VOLTOS_IPX_ROUTE_H

enum {
	IPX_RTP_UNSPEC,
	IPX_RTP_CONNECTED,
	IPX_RTP_LOCAL,
	IPX_RTP_NHRP,
	IPX_RTP_NLSP,
	IPX_RTP_RIP,
	IPX_RTP_STATIC,
	__IPX_RTP_MAX__
};

enum {
	IPX_RTF_DEFAULT = (1 << 0),
};

#endif /* _NBAPI_VOLTOS_IPX_ROUTE_H */
