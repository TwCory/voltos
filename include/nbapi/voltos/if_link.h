// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_link.h
 *
 */

#ifndef _NBAPI_VOLTOS_IF_LINK_H
#define _NBAPI_VOLTOS_IF_LINK_H

struct link_stats32 {
	__u32 tx_packets;
};

struct link_stats64 {
	__u64 tx_packets;
};

#endif /* _NBAPI_VOLTOS_IF_LINK_H */
