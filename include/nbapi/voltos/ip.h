// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ip.h
 *
 * 	Internet Protocol Version 4 (IPv4)
 */

#ifndef _NBAPI_VOLTOS_IP_H
#define _NBAPI_VOLTOS_IP_H

#define IPV4_ETHERTYPE			0x0800
#define IPV4_VERSION			4

#define IPV4_MTU_MIN			60
#define IPV4_MTU_MAX			9216
#define IPV4_MTU_DEFAULT		1500

#define IPV4_TTL_MIN			0
#define IPV4_TTL_MAX			255
#define IPV4_TTL_DEFAULT		64

struct ipv4_hdr {
	__u8					version:4,
						ihl:4;
	__u8					dscp:6,
						ecn:2;
	__net16				total_length;
	__net16				identification;
	__u16					flags:3,
						fragment_offset:13;
	__u8				ttl;
	__u8				protocol;
	__csum16			checksum;
	__a_union(/* no tag */, addrs, /* no attrs */,
		__net32				src;
		__net32				dst;
	);
};

enum {
	CLASSLESS,
	HOST_ROUTING,
	MULTICAST_ROUTING,
	ROUTING,
	SOURCE_ROUTE,
	SUBNET_ZERO,
};

enum {
	DIRECTED_BROADCAST,
	MTU,
	NETWORK_BROADCAST,
	PROXY_ARP,
	UNNUMBERED,
};

#endif /* _NBAPI_VOLTOS_IP_H */
