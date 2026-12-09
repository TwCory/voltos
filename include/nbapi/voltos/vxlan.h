// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vxlan.h
 *
 * 	Virtual Extensible Local Area Network (VXLAN)
 */

#ifndef _NBAPI_VOLTOS_VXLAN_H
#define _NBAPI_VOLTOS_VXLAN_H

#define VXLAN_PORT			4789

#define VXLAN_PROFILE_NAME_SIZE		(32)
#define VXLAN_VNI_LEN			(3)

enum {
	VXLAN_FLAG_INSTANCE_ID		= (1 << 4),
#define VXLAN_FLAG_INSTANCE_ID		VXLAN_FLAG_INSTANCE_ID
};

enum {
	VXLAN_SP_HASH_TYPE_
};

enum {
	VXLAN_TUNNEL_MODE_
};

struct vxlan_vni {
	unsigned char			s_vni[VXLAN_VNI_LEN];
};

struct vxlan_hdr {

};

#endif /* _NBAPI_VOLTOS_VXLAN_H */
