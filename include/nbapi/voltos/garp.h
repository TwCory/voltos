// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/garp.h
 *
 *	Gratuitous Address Resolution Protocol (GARP)
 */

#ifndef _NBAPI_VOLTOS_GARP_H
#define _NBAPI_VOLTOS_GARP_H

enum {
	GARP_TYPE_UNSPEC 		= 0,
#define GARP_TYPE_UNSPEC		GARP_TYPE_UNSPEC
	GARP_TYPE_CARP 			= 1,
#define GARP_TYPE_CARP			GARP_TYPE_CARP
	GARP_TYPE_HSRP 			= 2,
#define GARP_TYPE_HSRP			GARP_TYPE_HSRP
	GARP_TYPE_OTHER			= 3,
#define GARP_TYPE_OTHER			GARP_TYPE_OTHER
	GARP_TYPE_VRRP 			= 4,
#define GARP_TYPE_VRRP			GARP_TYPE_VRRP
	__GARP_TYPE_MAX__
};

#define GARP_TYPE_MAX			(__GARP_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_GARP_H */
