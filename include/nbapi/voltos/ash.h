// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ash.h
 *
 */

#ifndef _NBAPI_VOLTOS_ASH_H
#define _NBAPI_VOLTOS_ASH_H

#include <voltos/socket.h>
#include <voltos/types.h>

#define ASH_PREFIX_LEN			(16)

struct sockaddr_ash {
	__kernel_sa_family_t 		sash_family;
	int 				sash_ifindex;
	__u8 				sash_channel;
	__u32 				sash_plen;
	unsigned char 			sash_prefix[ASH_PREFIX_LEN];
};

enum {
	ASH_CHANNEL_ANY			= 0,
#define ASH_CHANNEL_ANY			ASH_CHANNEL_ANY
	ASH_CHANNEL_CONTROL		= 1,
#define ASH_CHANNEL_CONTROL		ASH_CHANNEL_CONTROL
	ASH_CHANNEL_REALTIME		= 2,
#define ASH_CHANNEL_REALTIME		ASH_CHANNEL_REALTIME
	__ASH_CHANNEL_MAX__
};

#define ASH_CHANNEL_MAX			(__ASH_CHANNEL_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ASH_H */
