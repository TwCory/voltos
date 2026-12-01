// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/garp.h
 *
 *	Gratuitous Address Resolution Protocol (GARP)
 */

#ifndef _NBAPI_VOLTOS_GARP_H
#define _NBAPI_VOLTOS_GARP_H

enum {
	GARP_P_UNSPEC 			= 0,
/* Unknown or invalid protocol */
#define GARP_P_UNSPEC			GARP_P_UNSPEC
	GARP_P_CARP 			= 1,
/* Common Address Redundancy Protocol */
#define GARP_P_CARP			GARP_P_CARP
	GARP_P_HSRP 			= 2,
/* Hot Standby Router Protocol */
#define GARP_P_HSRP			GARP_P_HSRP
	GARP_P_VRRP 			= 3,
/* Virtual Router Redundancy Protocol */
#define GARP_P_VRRP			GARP_P_VRRP
	__GARP_P_MAX__
};

#define GARP_P_MAX			(__GARP_P_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_GARP_H */
