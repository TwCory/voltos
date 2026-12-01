// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/string.h
 *
 */

#ifndef _NBAPI_VOLTOS_STRING_H
#define _NBAPI_VOLTOS_STRING_H

struct __kernel_string {
	char 					*ks_data;
	unsigned int 				ks_length;
	unsigned int 				ks_size;
};

typedef struct __kernel_string			__kernel_string_t;

#endif /* _NBAPI_VOLTOS_STRING_H */
