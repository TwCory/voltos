// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/atalk.h
 *
 * 	AppleTalk Socket Family
 */

#ifndef _NBAPI_VOLTOS_ATALK_H
#define _NBAPI_VOLTOS_ATALK_H

#include <voltos/socket.h>
#include <voltos/types.h>

#define ATALK_ETHERTYPE			0x809B

#define ATADDR_ANYNET			(__u16)0
#define ATADDR_ANYNODE			(__u8)0
#define ATADDR_ANYPORT			(__u8)0
#define ATADDR_BROADCAST		(__u8)255

#define ATPORT_MIN			1
#define ATPORT_MAX			254
#define ATPORT_RESERVED			128

struct at_addr {
	__net16 			s_net;
	__u8 				s_node;
};

struct sockaddr_at {
	__kernel_sa_family_t 		sat_family;
	__u8 				sat_port;
	struct at_addr 			sat_addr;
	unsigned char 			sat_zero;
};

struct at_netrange {
	__u8 				nr_phase;
	__net16 			nr_firstnet;
	__net16 			nr_lastnet;
};

enum {
	ROUTING
};

enum {
	CHECKSUM
	PROXY_NBP
	ROUTE_CACHE
};

#endif /* _NBAPI_VOLTOS_ATALK_H */
