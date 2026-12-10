// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/hsls.h
 *
 * 	Hazy-Sighted Link State (HSLS) routing protocol
 */

#ifndef _NBAPI_VOLTOS_HSLS_H
#define _NBAPI_VOLTOS_HSLS_H

#define HSLS_VERSION			1

enum {
	HSLS_AFI_UNSPEC			= 0,
#define HSLS_AFI_UNSPEC			HSLS_AFI_UNSPEC
	HSLS_AFI_IPV4_UNICAST		= 1,
#define HSLS_AFI_IPV4_UNICAST		HSLS_AFI_IPV4_UNICAST
	HSLS_AFI_IPV6_UNICAST		= 2,
#define HSLS_AFI_IPV6_UNICAST		HSLS_AFI_IPV6_UNICAST
	__HSLS_AFI_MAX__
};

#define HSLS_AFI_MAX			(__HSLS_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_HSLS_H */
