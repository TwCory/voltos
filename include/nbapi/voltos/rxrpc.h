// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/rxrpc.h
 *
 *	RxRPC (AF_RXRPC) Socket Family
 */

#ifndef _NBAPI_VOLTOS_RXRPC_H
#define _NBAPI_VOLTOS_RXRPC_H

#include <voltos/socket.h>
#include <voltos/types.h>

struct sockaddr_rxrpc {
	__kernel_sa_family_t 		srxrpc_family;
	__u16				srxrpc_transport_type;
	__u16				srxrpc_transport_length;

	union {
		__kernel_sa_family_t	family;
		struct sockaddr_in	inet;
		struct sockaddr_in6	inet6;
	} srxrpc_transport;
};

enum {
	RXRPC_CMSG_
};

enum {
	RXRPC_SOCKOPT_
};

struct rxrpc_challenge {

};

struct rxgk_challenge {

};

#endif /* _NBAPI_VOLTOS_RXRPC_H */
