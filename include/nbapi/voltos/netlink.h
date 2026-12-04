// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/netlink.h
 *
 */

#ifndef _NBAPI_VOLTOS_NETLINK_H
#define _NBAPI_VOLTOS_NETLINK_H

#include <voltos/socket.h>
#include <voltos/types.h>

struct sockaddr_nl {
	__kernel_sa_family_t 		snl_family;
	unsigned short			snl_pad;
	__u32				snl_pid;
	__u32				snl_groups;
};

struct nl_msg_hdr {
	__u32 				length;
	__u16 				type;
	__u16 				flags;
	__u32 				seqno;
	__u32 				pid;
};

#endif /* _NBAPI_VOLTOS_NETLINK_H */
