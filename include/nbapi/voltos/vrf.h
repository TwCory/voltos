// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vrf.h
 *
 * 	Virtual Routing and Forwarding (VRF) instances
 */

#ifndef _NBAPI_VOLTOS_VRF_H
#define _NBAPI_VOLTOS_VRF_H

#define VRF_NAME_SIZE					(32)

typedef unsigned int					__kernel_vrf_id_t;

enum {
	VRF_TYPE_UNSPEC					= 0,
#define VRF_TYPE_UNSPEC					VRF_TYPE_UNSPEC
	VRF_TYPE_IPV4_ONLY				= 1,
#define VRF_TYPE_IPV4_ONLY				VRF_TYPE_IPV4_ONLY
	VRF_TYPE_DUAL_STACK				= 2,
#define VRF_TYPE_DUAL_STACK				VRF_TYPE_DUAL_STACK
	__VRF_TYPE_MAX__
};

#define VRF_TYPE_MAX					(__VRF_TYPE_MAX__ - 1)

enum {
	VRF_AFI_UNSPEC					= 0,
#define VRF_AFI_UNSPEC					VRF_AFI_UNSPEC
	VRF_AFI_IPV4_MULTICAST				= 1,
#define VRF_AFI_IPV4_MULTICAST				VRF_AFI_IPV4_MULTICAST
	VRF_AFI_IPV4_UNICAST				= 2,
#define VRF_AFI_IPV4_UNICAST				VRF_AFI_IPV4_UNICAST
	VRF_AFI_IPV6_MULTICAST				= 3,
#define VRF_AFI_IPV6_MULTICAST				VRF_AFI_IPV6_MULTICAST
	VRF_AFI_IPV6_UNICAST				= 4,
#define VRF_AFI_IPV6_UNICAST				VRF_AFI_IPV6_UNICAST
	__VRF_AFI_MAX__
};

#define VRF_AFI_MAX					(__VRF_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_VRF_H */
