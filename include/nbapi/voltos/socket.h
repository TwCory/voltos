// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/socket.h
 *
 */

#ifndef _NBAPI_VOLTOS_SOCKET_H
#define _NBAPI_VOLTOS_SOCKET_H

#define _K_SS_MAX_SIZE				(128)

typedef unsigned short 				__kernel_sa_family_t;

struct __kernel_sockaddr_storage {
	union {
		struct {
			__kernel_sa_family_t 	ss_family;
		};
		void 				*__align;
	};
};

#define SOCK_TXBUF_LOCK				(1)
#define SOCK_RXBUF_LOCK				(2)

#define SOCK_BUF_LOCK_MASK			(SOCK_TXBUF_LOCK | SOCK_RXBUF_LOCK)

#endif /* _NBAPI_VOLTOS_SOCKET_H */
