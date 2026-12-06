// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/whip.h
 *
 *	WebRTC-HTTP Ingestion Protocol (WHIP)
 */

#ifndef _NBAPI_VOLTOS_WHIP_H
#define _NBAPI_VOLTOS_WHIP_H

enum {
	WHIP_URN_UNSPEC		= 0,
#define WHIP_URN_UNSPEC		WHIP_URN_UNSPEC
	WHIP_URN_EXT		= 1,
#define WHIP_URN_EXT		WHIP_URN_EXT
	__WHIP_URN_MAX__
};

#define WHIP_URN_MAX		(__WHIP_URN_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_WHIP_H */
