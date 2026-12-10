// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/xattr.h
 *
 */

#ifndef _NBAPI_VOLTOS_XATTR_H
#define _NBAPI_VOLTOS_XATTR_H

#include <voltos/types.h>

enum {
	XATTR_OP_UNSPEC			= 0x0,
#define XATTR_OP_UNSPEC			XATTR_OP_UNSPEC
	XATTR_OP_CREATE 		= 0x1,
#define XATTR_OP_CREATE			XATTR_OP_CREATE
	XATTR_OP_REPLACE 		= 0x2,
#define XATTR_OP_REPLACE		XATTR_OP_REPLACE
	__XATTR_OP_MAX__
};

#define XATTR_OP_MAX			(__XATTR_OP_MAX__ - 1)

struct xattr_args {
	__aligned_u64 			value;
	__u32 				size;
	__u32 				flags;
};

#endif /* _NBAPI_VOLTOS_XATTR_H */
