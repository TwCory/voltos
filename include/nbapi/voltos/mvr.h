// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mvr.h
 *
 *	Multicast VLAN Registration (MVR)
 */

#ifndef _NBAPI_VOLTOS_MVR_H
#define _NBAPI_VOLTOS_MVR_H

#define MVR_VERSION			1

#define MVR_GROUP_NAME_SIZE		(32)

#define MVR_GROUP_ID_MIN		1
#define MVR_GROUP_ID_MAX		256

#define MVR_MAX_GROUPS_MIN		1
#define MVR_MAX_GROUPS_MAX		8000
#define MVR_MAX_GROUPS_DEFAULT		1000

enum {
	MVR_PORT_TYPE_UNSPEC		= 0,
#define MVR_PORT_TYPE_UNSPEC		MVR_PORT_TYPE_UNSPEC
	MVR_PORT_TYPE_Receiver		= 1,
#define MVR_PORT_TYPE_Receiver		MVR_PORT_TYPE_Receiver
	MVR_PORT_TYPE_Source		= 2,
#define MVR_PORT_TYPE_Source		MVR_PORT_TYPE_Source
	__MVR_PORT_TYPE_MAX__
};

#define MVR_PORT_TYPE_MAX		(__MVR_PORT_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_MVR_H */
