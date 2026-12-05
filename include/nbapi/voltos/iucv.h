// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/iucv.h
 *
 */

#ifndef _NBAPI_VOLTOS_IUCV_H
#define _NBAPI_VOLTOS_IUCV_H

#include <voltos/socket.h>

#define IUCV_SOL			277

#define IUCV_NODE_ID_LEN		(8)
#define IUCV_USER_ID_LEN		(8)
#define IUCV_NAME_SIZE			(8)

struct sockaddr_iucv {
	__kernel_sa_family_t 		siucv_family;
	unsigned short			siucv_port;
	unsigned int			siucv_addr;
	char				siucv_node_id[IUCV_NODE_ID_LEN];
	char				siucv_user_id[IUCV_USER_ID_LEN];
	char				siucv_name[IUCV_NAME_SIZE];
};

enum {
	IUCV_SO_IPRMDATA_MSG 		= 0x0080,
	IUCV_SO_MSGSIZE 		= 0x0800,
	IUCV_SO_MSGLIMIT 		= 0x1000,
};

enum {
	IUCV_SCM_TRGCLS			= 0x0001,
};

#endif /* _NBAPI_VOLTOS_IUCV_H */
