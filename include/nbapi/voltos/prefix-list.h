// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/prefix-list.h
 *
 * 	Prefix List
 */

#ifndef _NBAPI_VOLTOS_PREFIX_LIST_H
#define _NBAPI_VOLTOS_PREFIX_LIST_H

#define PREFIX_LIST_NAME_SIZE				(32)

enum {
	PREFIX_LIST_ACT_DENY				= 0,
	PREFIX_LIST_ACT_PERMIT				= 1,
	__PREFIX_LIST_ACT_MAX__
};

#define PREFIX_LIST_ACT_MAX				(__PREFIX_LIST_ACT_MAX__ - 1)

enum {
	PREFIX_LIST_OP_UNSPEC				= 0,
	PREFIX_LIST_OP_EQ				= 1,
	PREFIX_LIST_OP_GE				= 2,
	PREFIX_LIST_OP_GT				= 3,
	PREFIX_LIST_OP_LE				= 4,
	PREFIX_LIST_OP_LT				= 5,
	__PREFIX_LIST_OP_MAX__
};

#define PREFIX_LIST_OP_MAX				(__PREFIX_LIST_OP_MAX__ - 1)

enum {
	PREFIX_LIST_AFI_UNSPEC				= 0,
	PREFIX_LIST_AFI_IPV4				= 1,
	PREFIX_LIST_AFI_IPV6				= 2,
	__PREFIX_LIST_AFI_MAX__
};

#define PREFIX_LIST_AFI_MAX				(__PREFIX_LIST_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_PREFIX_LIST_H */
