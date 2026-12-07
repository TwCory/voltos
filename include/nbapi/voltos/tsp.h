// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/tsp.h
 *
 * 	Tunnel Setup Protocol (TSP)
 */

#ifndef _NBAPI_VOLTOS_TSP_H
#define _NBAPI_VOLTOS_TSP_H

#include <voltos/types.h>

enum {
	TSP_TUNNEL_TYPE_UNSPEC	= 0,
#define TSP_TUNNEL_TYPE_UNSPEC		TSP_TUNNEL_TYPE_UNSPEC
	TSP_TUNNEL_TYPE_v6v4		= 1,
#define TSP_TUNNEL_TYPE_v6v4		TSP_TUNNEL_TYPE_v6v4
	TSP_TUNNEL_TYPE_v6udpv4	= 2,
#define TSP_TUNNEL_TYPE_v6udpv4		TSP_TUNNEL_TYPE_v6udpv4
	TSP_TUNNEL_TYPE_v6anyv4	= 3,
#define TSP_TUNNEL_TYPE_v6anyv4		TSP_TUNNEL_TYPE_v6anyv4
	TSP_TUNNEL_TYPE_v4v6		= 4,
#define TSP_TUNNEL_TYPE_v4v6		TSP_TUNNEL_TYPE_v4v6
	__TSP_TUNNEL_TYPE_MAX__
};

#define TSP_TUNNEL_TYPE_MAX		(__TSP_TUNNEL_TYPE_MAX__ - 1)

struct tsp_hdr {
	__u32				sequence_number;
	__u32				timestamp;
};

#endif /* _NBAPI_VOLTOS_TSP_H */
