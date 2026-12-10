// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/string.h
 *
 */

#ifndef _NBAPI_VOLTOS_STRING_H
#define _NBAPI_VOLTOS_STRING_H

struct __string {
	char *s_data;
	unsigned int s_length;
	unsigned int s_size;
};

typedef struct __string	__string_t;

#endif /* _NBAPI_VOLTOS_STRING_H */
