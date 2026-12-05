// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/alias.h
 *
 * 	Generic alias definitions
 */

#ifndef _NBAPI_VOLTOS_ALIAS_H
#define _NBAPI_VOLTOS_ALIAS_H

enum {
	ALIAS_TYPE_UNSPEC	= 0,
#define ALIAS_TYPE_UNSPEC	ALIAS_TYPE_UNSPEC
	ALIAS_TYPE_COMMAND	= 1,
#define ALIAS_TYPE_COMMAND	ALIAS_TYPE_COMMAND
	ALIAS_TYPE_ADDRESS	= 2,
#define ALIAS_TYPE_ADDRESS	ALIAS_TYPE_ADDRESS
	__ALIAS_TYPE_MAX__
};

#define ALIAS_TYPE_MAX		(__ALIAS_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ALIAS_H */
