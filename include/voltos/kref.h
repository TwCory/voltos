// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/voltos/kref.h
 *
 * 	VoltOS System (VS)
 */

#ifndef __KREF_H__
#define __KREF_H__

#include <voltos/refcount.h>

struct kref {
	refcount_t ref_count;
};

#define KREF_INIT(i)

#endif /* __KREF_H__ */
