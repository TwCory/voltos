// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dapr.h
 *
 * 	Dynamic Application Policy Routing (DAPR)
 */

#ifndef _NBAPI_VOLTOS_DAPR_H
#define _NBAPI_VOLTOS_DAPR_H

#define DAPR_VERSION				1

#define DAPR_INSTANCE_NAME_SIZE			(20)
#define DAPR_LINK_GROUP_NAME_SIZE		(50)
#define DAPR_CLASS_NAME_SIZE			(64)
#define DAPR_AUTH_KEY_SIZE			(25)

#define DAPR_BORDER_ROUTER_MAX			(20)

typedef unsigned char 				__dapr_cseq_t;

enum {
	DAPR_IF_MODE_UNSPEC			= 0,
#define DAPR_IF_MODE_UNSPEC			DAPR_IF_MODE_UNSPEC
	DAPR_IF_MODE_INGRESS			= 1,
#define DAPR_IF_MODE_INGRESS			DAPR_IF_MODE_INGRESS
	DAPR_IF_MODE_EGRESS			= 2,
#define DAPR_IF_MODE_EGRESS			DAPR_IF_MODE_EGRESS
	__DAPR_IF_MODE_MAX__
};

#define DAPR_IF_MODE_MAX			(__DAPR_IF_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_DAPR_H */
