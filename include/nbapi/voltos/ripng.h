// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ripng.h
 *
 * 	Routing Information Protocol, Next Generation (RIPng)
 */

#ifndef _NBAPI_VOLTOS_RIPNG_H
#define _NBAPI_VOLTOS_RIPNG_H

#include <voltos/in6.h>
#include <voltos/types.h>

#define RIPNG_INFINITY			16
#define RIPNG_PORT			521
#define RIPNG_VERSION			1

#define RIPNG_METRIC_MIN		1
#define RIPNG_METRIC_MAX		15

enum {
	RIPNG_CMD_UNSPEC		= 0,
#define RIPNG_CMD_UNSPEC		RIPNG_CMD_UNSPEC
	RIPNG_CMD_Request		= 1,
#define RIPNG_CMD_Request		RIPNG_CMD_Request
	RIPNG_CMD_Response		= 2,
#define RIPNG_CMD_Response		RIPNG_CMD_Response
	__RIPNG_CMD_MAX__
};

#define RIPNG_CMD_MAX			(__RIPNG_CMD_MAX__ - 1)

enum {
	RIPNG_UPDATE_HDR_UNSPEC		= 0,
#define RIPNG_UPDATE_HDR_UNSPEC		RIPNG_UPDATE_HDR_UNSPEC
	RIPNG_UPDATE_HDR_V1		= 1,
#define RIPNG_UPDATE_HDR_V1		RIPNG_UPDATE_HDR_V1
	__RIPNG_UPDATE_HDR_MAX__
};

#define RIPNG_UPDATE_HDR_MAX		(__RIPNG_UPDATE_HDR_MAX__ - 1)

struct ripng_rte {
	struct in6_addr			prefix;
	__u16 				tag;
	__u8				prefix_length;
	__u8				metric;
};

struct ripng_msg {
	__u8				command;
	__u8				version;
	unsigned short			pad0;
	struct ripng_rte		rte[1];
};

#endif /* _NBAPI_VOLTOS_RIPNG_H */
