// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vrf.h
 *
 * 	Virtual Routing and Forwarding (VRF)
 */

#ifndef _NBAPI_VOLTOS_VRF_H
#define _NBAPI_VOLTOS_VRF_H

#define VRF_NAME_SIZE					(32)
#define VRF_LIST_NAME_SIZE				(32)

typedef unsigned int					__kernel_vrf_id_t;

enum {
	VRF_AFI_UNSPEC 					= 0,
	VRF_AFI_IPv4_Multicast 				= 1,
	VRF_AFI_IPv4_Unicast 				= 2,
	VRF_AFI_IPv6_Multicast 				= 3,
	VRF_AFI_IPv6_Unicast 				= 4,
	__VRF_AFI_MAX__
};

#endif /* _NBAPI_VOLTOS_VRF_H */
