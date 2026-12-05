// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/rip.h
 *
 * 	Routing Information Protocol (RIP)
 */

#ifndef _NBAPI_VOLTOS_RIP_H
#define _NBAPI_VOLTOS_RIP_H

#include <voltos/in.h>
#include <voltos/types.h>

#define RIP_INFINITY				16
#define RIP_PORT				520

#define RIPv1					1
#define RIPv2					2

#define RIP_METRIC_MIN				1
#define RIP_METRIC_MAX				15

enum {
	RIP_CMD_Invalid				= 0,
#define RIP_CMD_Invalid				RIP_CMD_Invalid
	RIP_CMD_Request				= 1,
#define RIP_CMD_Request				RIP_CMD_Request
	RIP_CMD_Response			= 2,
#define RIP_CMD_Response			RIP_CMD_Response
	RIP_CMD_TraceOn				= 3,
#define RIP_CMD_TraceOn				RIP_CMD_TraceOn
	RIP_CMD_TraceOff			= 4,
#define RIP_CMD_TraceOff			RIP_CMD_TraceOff
	RIP_CMD_Triggered_Request		= 6,
#define RIP_CMD_Triggered_Request		RIP_CMD_Triggered_Request
	RIP_CMD_Triggered_Response		= 7,
#define RIP_CMD_Triggered_Response		RIP_CMD_Triggered_Response
	RIP_CMD_Triggered_Ack			= 8,
#define RIP_CMD_Triggered_Ack			RIP_CMD_Triggered_Ack
	RIP_CMD_Update_Request			= 9,
#define RIP_CMD_Update_Request			RIP_CMD_Update_Request
	RIP_CMD_Update_Response			= 10,
#define RIP_CMD_Update_Response			RIP_CMD_Update_Response
	RIP_CMD_Update_Ack			= 11,
#define RIP_CMD_Update_Ack			RIP_CMD_Update_Ack
	__RIP_CMD_MAX__
};

#define RIP_CMD_MAX				(__RIP_CMD_MAX__ - 1)

enum {
	RIP_UPDATE_HDR_DISCARD			= 0,
#define RIP_UPDATE_HDR_DISCARD			RIP_UPDATE_HDR_DISCARD
	RIP_UPDATE_HDR_V1			= 1,
#define RIP_UPDATE_HDR_V1			RIP_UPDATE_HDR_V1
	RIP_UPDATE_HDR_V2			= 2,
#define RIP_UPDATE_HDR_V2			RIP_UPDATE_HDR_V2
	__RIP_UPDATE_HDR_MAX__
};

#define RIP_UPDATE_HDR_MAX			(__RIP_UPDATE_HDR_MAX__ - 1)

enum {
	RIP_FAMILY_UNSPEC			= 0,
#define RIP_FAMILY_UNSPEC			RIP_FAMILY_UNSPEC
	RIP_FAMILY_IP				= 2,
#define RIP_FAMILY_IP				RIP_FAMILY_IP
	RIP_FAMILY_AUTH_PRESENT			= 0xFFFF,
#define RIP_FAMILY_AUTH_PRESENT			RIP_FAMILY_AUTH_PRESENT
	__RIP_FAMILY_MAX__
};

#define RIP_FAMILY_MAX				(__RIP_FAMILY_MAX__ - 1)

enum {
	RIP_AUTH_TYPE_UNSPEC			= 0,
#define RIP_AUTH_TYPE_UNSPEC			RIP_AUTH_TYPE_UNSPEC
	RIP_AUTH_TYPE_TRAILER			= 1,
#define RIP_AUTH_TYPE_TRAILER			RIP_AUTH_TYPE_TRAILER
	RIP_AUTH_TYPE_PLAINTEXT			= 2,
#define RIP_AUTH_TYPE_PLAINTEXT			RIP_AUTH_TYPE_PLAINTEXT
	RIP_AUTH_TYPE_CRYPTO_HASH		= 3,
#define RIP_AUTH_TYPE_CRYPTO_HASH		RIP_AUTH_TYPE_CRYPTO_HASH
	__RIP_AUTH_TYPE_MAX__
};

#define RIP_AUTH_TYPE_MAX			(__RIP_AUTH_TYPE_MAX__ - 1)

struct rip_rte {
	__u16 					family;
	__u16 					tag;
	struct in_addr 				prefix;
	struct in_addr 				mask;
	struct in_addr				nexthop;
	__u32					metric;
};

struct rip_msg {
	__u8					command;
	__u8					version;
	unsigned char				pad0;
	unsigned char				pad1;
	struct rip_rte				rte[1];
};

#endif /* _NBAPI_VOLTOS_RIP_H */
