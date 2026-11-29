// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/object-group.h
 *
 * 	Object Group
 */

#ifndef _NBAPI_VOLTOS_OBJECT_GROUP_H
#define _NBAPI_VOLTOS_OBJECT_GROUP_H

#define OBJECT_GROUP_NAME_SIZE		(32)

enum {
	OBJECT_GROUP_TYPE_UNSPEC,
	OBJECT_GROUP_TYPE_Network,
	OBJECT_GROUP_TYPE_Security,
	OBJECT_GROUP_TYPE_Service,
	__OBJECT_GROUP_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_OBJECT_GROUP_H */
