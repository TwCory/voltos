// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/access-list.h
 *
 * 	Access Control List (ACL) definitions
 */

#ifndef _NBAPI_VOLTOS_ACCESS_LIST_H
#define _NBAPI_VOLTOS_ACCESS_LIST_H

#define ACL_NAME_SIZE				(32)
#define ACL_REMARK_SIZE				(64)

typedef unsigned short 				__acl_id_t;
typedef unsigned int				__acl_seq_t;

enum {
	ACL_ID_TYPE_NUMBER 			= 0,
#define ACL_ID_TYPE_NUMBER			ACL_ID_TYPE_NUMBER
	ACL_ID_TYPE_NAME 			= 1,
#define ACL_ID_TYPE_NAME			ACL_ID_TYPE_NAME
	__ACL_ID_TYPE_MAX__
};

#define ACL_ID_TYPE_MAX				(__ACL_ID_TYPE_MAX__ - 1)

enum {
	ACL_FLAG_INTERNAL			= (1 << 0),
#define ACL_FLAG_INTERNAL			ACL_FLAG_INTERNAL
	ACL_FLAG_COMPILED			= (1 << 1),
#define ACL_FLAG_COMPILED			ACL_FLAG_COMPILED
	ACL_FLAG_DOWNLOADED			= (1 << 2),
#define ACL_FLAG_DOWNLOADED			ACL_FLAG_DOWNLOADED
	ACL_FLAG_PER_USER			= (1 << 3),
#define ACL_FLAG_PER_USER			ACL_FLAG_PER_USER
	ACL_FLAG_TEMPLATE			= (1 << 4),
#define ACL_FLAG_TEMPLATE			ACL_FLAG_TEMPLATE
};

#endif /* _NBAPI_VOLTOS_ACCESS_LIST_H */
