// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/object-group.h
 *
 * 	Object Group definitions
 */

#ifndef _NBAPI_VOLTOS_OBJECT_GROUP_H
#define _NBAPI_VOLTOS_OBJECT_GROUP_H

#define OG_VERSION			1

#define OG_NAME_SIZE			(32)

enum {
	OG_PORT_OP_EQ 			= 0,
#define OG_PORT_OP_EQ			OG_PORT_OP_EQ
	OG_PORT_OP_GT 			= 1,
#define OG_PORT_OP_GT			OG_PORT_OP_GT
	OG_PORT_OP_LT 			= 2,
#define OG_PORT_OP_LT			OG_PORT_OP_LT
	__OG_PORT_OP_MAX__
};

#define OG_PORT_OP_MAX			(__OG_PORT_OP_MAX__ - 1)

enum {
	OG_TYPE_UNSPEC			= 0,
#define OG_TYPE_UNSPEC			OG_TYPE_UNSPEC
	OG_TYPE_NETWORK			= 1,
#define OG_TYPE_NETWORK			OG_TYPE_NETWORK
	OG_TYPE_SECURITY		= 2,
#define OG_TYPE_SECURITY		OG_TYPE_SECURITY
	OG_TYPE_SERVICE			= 3,
#define OG_TYPE_SERVICE			OG_TYPE_SERVICE
	__OG_TYPE_MAX__
};

#define OG_TYPE_MAX			(__OG_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_OBJECT_GROUP_H */
