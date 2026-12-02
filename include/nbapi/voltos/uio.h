// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/uio.h
 *
 */

#ifndef _NBAPI_VOLTOS_UIO_H
#define _NBAPI_VOLTOS_UIO_H

struct iovec {
	void 			__user	*iovec_base;
	__kernel_size_t 		iovec_length;
};

#endif /* _NBAPI_VOLTOS_UIO_H */
