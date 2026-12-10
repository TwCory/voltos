// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/net_redundancy.h
 *
 */

#ifndef _NBAPI_VOLTOS_NET_REDUNDANCY_H
#define _NBAPI_VOLTOS_NET_REDUNDANCY_H

#define NET_REDUNDANCY_VERSION		1

enum {
	RAG_ROLE_UNSPEC			= 0,
#define RAG_ROLE_UNSPEC			RAG_ROLE_UNSPEC
	RAG_ROLE_Init			= 1,
#define RAG_ROLE_Init			RAG_ROLE_Init
	RAG_ROLE_Standby		= 2,
#define RAG_ROLE_Standby		RAG_ROLE_Standby
	RAG_ROLE_Active			= 3,
#define RAG_ROLE_Active			RAG_ROLE_Active
	__RAG_ROLE_MAX__
};

#define RAG_ROLE_MAX			(__RAG_ROLE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_NET_REDUNDANCY_H */
