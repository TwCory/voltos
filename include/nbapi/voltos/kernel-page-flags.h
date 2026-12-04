// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/kernel-page-flags.h
 *
 */

#ifndef __NBAPI_KERNEL_PAGE_FLAGS_H__
#define __NBAPI_KERNEL_PAGE_FLAGS_H__

enum {
	KP_FLAG_LOCKED		= 0,
	KP_FLAG_ERROR		= 1,
	KP_FLAG_REFERENCED	= 2,
	KP_FLAG_CURRENT		= 3,
};

#endif /* __NBAPI_KERNEL_PAGE_FLAGS_H__ */
