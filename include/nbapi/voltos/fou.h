// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/fou.h
 *
 * 	Foo-over-UDP (FoU) Tunnels
 */

#ifndef _NBAPI_VOLTOS_FOU_H
#define _NBAPI_VOLTOS_FOU_H

enum {
	FOU_TYPE_UNSPEC 	= 0,
#define FOU_TYPE_UNSPEC		FOU_TYPE_UNSPEC
	FOU_TYPE_DIRECT 	= 1,
#define FOU_TYPE_DIRECT		FOU_TYPE_DIRECT
	FOU_TYPE_GUE 		= 2,
#define FOU_TYPE_GUE		FOU_TYPE_GUE
	__FOU_TYPE_MAX__
};

#define FOU_TYPE_MAX		(__FOU_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_FOU_H */
