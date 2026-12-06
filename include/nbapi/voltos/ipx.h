// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ipx.h
 *
 * 	Internetwork Packet Exchange (IPX) Socket Family
 */

#ifndef _NBAPI_VOLTOS_IPX_H
#define _NBAPI_VOLTOS_IPX_H

#include <voltos/socket.h>
#include <voltos/types.h>

#define IPX_TYPE			1
#define IPX_MTU				576

#define IPX_NODE_LEN			(6)

struct sockaddr_ipx {
	__kernel_sa_family_t 		sipx_family;
	__net16 			sipx_port;
	__net32 			sipx_network;
	unsigned char 			sipx_node[IPX_NODE_LEN];
	__u8 				sipx_type;
	unsigned char 			sipx_zero;
};

#define sipx_special			sipx_port
#define sipx_action			sipx_zero

enum {
	ROUTING,
};

enum {

};

#endif /* _NBAPI_VOLTOS_IPX_H */
