// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/srv6.h
 *
 *	Segment Routing for IPv6 (SRv6)
 */

#ifndef _NBAPI_VOLTOS_SRV6_H
#define _NBAPI_VOLTOS_SRV6_H

#include <voltos/in6.h>
#include <voltos/types.h>

enum {
	SRV6_ENDPOINT_BEHAVIOR_
};

struct srv6_hdr {
	__u8 next_header;
	__u8 header_length;
	__u8 type;
	__u8 segments_left;
	__u8 first_segment;
	__u8 flags;
	__u16 tag;
	struct in6_addr segments[];
};

#endif /* _NBAPI_VOLTOS_SRV6_H */
