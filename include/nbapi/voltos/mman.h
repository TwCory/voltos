// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mman.h
 *
 */

#ifndef _NBAPI_VOLTOS_MMAN_H
#define _NBAPI_VOLTOS_MMAN_H

struct cachestat_range {
	__u64 offset;
	__u64 length;
};

struct cachestat {
	__u64 nr_cache;
	__u64 nr_writeback;
	__u64 nr_evicted;
	__u64 nr_evicted_recently;
};

#endif /* _NBAPI_VOLTOS_MMAN_H */
