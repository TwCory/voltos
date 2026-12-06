// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/atalk_route.h
 *
 */

#ifndef _NBAPI_VOLTOS_ATALK_ROUTE_H
#define _NBAPI_VOLTOS_ATALK_ROUTE_H

enum {
	ATALK_RTP_UNSPEC,
	ATALK_RTP_AURP,
	ATALK_RTP_CONNECTED,
	ATALK_RTP_EIGRP,
	ATALK_RTP_LOCAL,
	ATALK_RTP_RTMP,
	ATALK_RTP_STATIC,
	ATALK_RTP_ZIP,
	__ATALK_RTP_MAX__
};

enum {
	ATALK_RTF_DEFAULT		= (1 << 0),
};

#endif /* _NBAPI_VOLTOS_ATALK_ROUTE_H */
