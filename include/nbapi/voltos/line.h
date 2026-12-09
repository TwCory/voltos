// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/line.h
 *
 * 	Terminal/CLI Lines
 */

#ifndef _NBAPI_VOLTOS_LINE_H
#define _NBAPI_VOLTOS_LINE_H

enum {
	LINE_TYPE_UNSPEC	= 0,
	LINE_TYPE_INVALID	= 1,
	LINE_TYPE_AUX		= 2,
	LINE_TYPE_CONSOLE	= 3,
	LINE_TYPE_STR		= 4,
	LINE_TYPE_TTY		= 5,
	LINE_TYPE_VTY		= 6,
	__LINE_TYPE_MAX__
};

#define LINE_TYPE_MAX		(__LINE_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_LINE_H */
