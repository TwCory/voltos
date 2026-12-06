// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ipv6.h
 *
 * 	Internet Protocol, Version 6 (IPv6)
 */

#ifndef _NBAPI_VOLTOS_IPV6_H
#define _NBAPI_VOLTOS_IPV6_H

#define IPV6_ETHERTYPE				0x86DD
#define IPV6_VERSION				6

#define IPV6_HOP_LIMIT_MIN			1
#define IPV6_HOP_LIMIT_MAX			255
#define IPV6_HOP_LIMIT_DEFAULT			64

#define IPV6_MTU_MIN				576
#define IPV6_MTU_MAX				9200
#define IPV6_MTU_DEFAULT			1500

struct ipv6_hdr {
	__u32						version:4,
							traffic_class:8,
							flow_label:20;
	__net16					payload_length;
	__u8					next_header;
	__u8					hop_limit;
	__a_union(/* no tag */, addrs, /* no attrs */,
		struct in6_addr				src;
		struct in6_addr				dst;
	);
};

enum {
	HOP_LIMIT,
	MULTICAST_ROUTING,
	SOURCE_ROUTE,
	UNICAST_ROUTING,
};

enum {
	ENABLE,
	HOP_LIMIT,
	MTU,
	UNNUMBERED,
};

#endif /* _NBAPI_VOLTOS_IPV6_H */
