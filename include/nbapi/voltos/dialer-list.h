// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dialer-list.h
 *
 */

#ifndef _NBAPI_VOLTOS_DIALER_LIST_H
#define _NBAPI_VOLTOS_DIALER_LIST_H

#define DIALER_LIST_GROUP_ID_MIN			1
#define DIALER_LIST_GROUP_ID_MAX			128

typedef unsigned char 					__dialer_list_gid_t;

enum {
	DL_ACCESS_TYPE_DENY 				= 0,
#define DL_ACCESS_TYPE_DENY				DL_ACCESS_TYPE_DENY
	DL_ACCESS_TYPE_PERMIT 				= 1,
#define DL_ACCESS_TYPE_PERMIT				DL_ACCESS_TYPE_PERMIT
	DL_ACCESS_TYPE_LIST_REF 			= 2,
#define DL_ACCESS_TYPE_LIST_REF				DL_ACCESS_TYPE_LIST_REF
	__DL_ACCESS_TYPE_MAX__
};

#define DL_ACCESS_TYPE_MAX				(__DL_ACCESS_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_DIALER_LIST_H */
