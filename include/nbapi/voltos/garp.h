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
	GARP_TYPE_CARP 			= 1,
	GARP_TYPE_HSRP 			= 2,
	GARP_TYPE_VRRP 			= 3,
	__GARP_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_GARP_H */
