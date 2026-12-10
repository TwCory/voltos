// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/zhls.h
 *
 * 	Zone-based Heirarchical Link State (ZHLS)
 */

#ifndef _NBAPI_VOLTOS_ZHLS_H
#define _NBAPI_VOLTOS_ZHLS_H

#define ZHLS_VERSION			1

enum {
	ZHLS_AFI_UNSPEC			= 0,
#define ZHLS_AFI_UNSPEC			ZHLS_AFI_UNSPEC
	ZHLS_AFI_IPV4_UNICAST		= 1,
#define ZHLS_AFI_IPV4_UNICAST		ZHLS_AFI_IPV4_UNICAST
	ZHLS_AFI_IPV6_UNICAST		= 2,
#define ZHLS_AFI_IPV6_UNICAST		ZHLS_AFI_IPV6_UNICAST
	__ZHLS_AFI_MAX__
};

#define ZHLS_AFI_MAX			(__ZHLS_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ZHLS_H */
