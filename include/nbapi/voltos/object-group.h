// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/object-group.h
 *
 * 	Object group
 */

#ifndef _NBAPI_VOLTOS_OBJECT_GROUP_H
#define _NBAPI_VOLTOS_OBJECT_GROUP_H

#define OBJECT_GROUP_NAME_SIZE		(32)

enum {
	OG_PORT_OP_EQ 			= 0,
	OG_PORT_OP_GT 			= 1,
	OG_PORT_OP_LT 			= 2,
	__OG_PORT_OP_MAX__
};

enum {
	OG_TYPE_UNSPEC			= 0,
	OG_TYPE_NETWORK			= 1,
	OG_TYPE_SECURITY		= 2,
	OG_TYPE_SERVICE			= 3,
	__OG_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_OBJECT_GROUP_H */
