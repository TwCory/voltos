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
	OBJECT_GROUP_TYPE_UNSPEC	= 0,
	OBJECT_GROUP_TYPE_Network	= 1,
	OBJECT_GROUP_TYPE_Security	= 2,
	OBJECT_GROUP_TYPE_Service	= 3,
	__OBJECT_GROUP_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_OBJECT_GROUP_H */
