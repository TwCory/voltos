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
	VRF_AFI_UNSPEC,
	VRF_AFI_IPV4_MULTICAST,
	VRF_AFI_IPV4_UNICAST,
	VRF_AFI_IPV6_MULTICAST,
	VRF_AFI_IPV6_UNICAST,
	__VRF_AFI_MAX__
};

#endif /* _NBAPI_VOLTOS_VRF_H */
