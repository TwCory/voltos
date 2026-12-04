// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/tipc.h
 *
 * 	Linux TIPC Socket Family
 */

#ifndef _NBAPI_VOLTOS_TIPC_H
#define _NBAPI_VOLTOS_TIPC_H

#include <voltos/socket.h>
#include <voltos/types.h>

struct sockaddr_tipc {
	__kernel_sa_family_t 			stipc_family;
	__u32					stipc_ref;
	__u32					stipc_node;
};

#endif /* _NBAPI_VOLTOS_TIPC_H */
