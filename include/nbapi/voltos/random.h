// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/random.h
 *
 */

#ifndef _NBAPI_VOLTOS_RANDOM_H
#define _NBAPI_VOLTOS_RANDOM_H

#include <voltos/types.h>

struct rnd_pool_ctx {
	int entropy_count;
	int buffer_size;
	__u32 buffer[];
};

#endif /* _NBAPI_VOLTOS_RANDOM_H */
