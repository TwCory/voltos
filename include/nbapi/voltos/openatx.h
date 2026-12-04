// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/openatx.h
 *
 *	openat() extensions
 */

#ifndef _NBAPI_VOLTOS_OPENATX_H
#define _NBAPI_VOLTOS_OPENATX_H

#include <voltos/types.h>

struct open_method {
	__u64 			flags;
	__u64 			mode;
	__u64 			resolve;
};

#define OPENATX_NORMAL		((__u64)1 << 32)

#endif /* _NBAPI_VOLTOS_OPENATX_H */
