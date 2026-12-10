// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/odr.h
 *
 * 	On-Demand Routing (ODR)
 */

#ifndef _NBAPI_VOLTOS_ODR_H
#define _NBAPI_VOLTOS_ODR_H

#define ODR_VERSION			1

enum {
	ODR_AFI_UNSPEC			= 0,
#define ODR_AFI_UNSPEC			ODR_AFI_UNSPEC
	ODR_AFI_IPV4_UNICAST		= 1,
#define ODR_AFI_IPV4_UNICAST		ODR_AFI_IPV4_UNICAST
	ODR_AFI_IPV6_UNICAST		= 2,
#define ODR_AFI_IPV6_UNICAST		ODR_AFI_IPV6_UNICAST
	__ODR_AFI_MAX__
};

#define ODR_AFI_MAX			(__ODR_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ODR_H */
