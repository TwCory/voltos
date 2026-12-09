// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bba-group.h
 *
 * 	Broadband access aggregation (BBA) groups
 */

#ifndef _NBAPI_VOLTOS_BBA_GROUP_H
#define _NBAPI_VOLTOS_BBA_GROUP_H

#define BBA_GROUP_NAME_SIZE			(32)
#define BBA_GROUP_NAME_GLOBAL			"global"

enum {
	BBA_GROUP_TYPE_UNSPEC			= 0,
#define BBA_GROUP_TYPE_UNSPEC			BBA_GROUP_TYPE_UNSPEC
	BBA_GROUP_TYPE_PPPOE			= 1,
#define BBA_GROUP_TYPE_PPPOE			BBA_GROUP_TYPE_PPPOE
	__BBA_GROUP_TYPE_MAX__
};

#define BBA_GROUP_TYPE_MAX			(__BBA_GROUP_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_BBA_GROUP_H */
