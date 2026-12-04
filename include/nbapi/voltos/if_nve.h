// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_nve.h
 *
 * 	Network Virtualization Endpoint (NVE) interfaces
 */

#ifndef _NBAPI_VOLTOS_IF_NVE_H
#define _NBAPI_VOLTOS_IF_NVE_H

#define NVE_ID_MIN					0
#define NVE_ID_MAX					65535U

enum {
	NVE_P_None					= 0,
	NVE_P_GENEVE					= 1,
	NVE_P_NVGRE					= 2,
	NVE_P_VXLAN					= 3,
	__NVE_P_MAX__
};

enum {
	NVE_MULTICAST_TYPE_None				= 0,
	NVE_MULTICAST_TYPE_IPv4				= 1,
	NVE_MULTICAST_TYPE_IPv6				= 2,
	__NVE_MULTICAST_TYPE_MAX__
};

enum {
	NVE_STATE_Invalid				= 0,
	NVE_STATE_Down					= 1,
	NVE_STATE_Up					= 2,
	__NVE_STATE_MAX__
};

enum {
	NVE_VNI_STATE_Invalid				= 0,
	NVE_VNI_STATE_Create				= 1,
	NVE_VNI_STATE_Up				= 2,
	NVE_VNI_STATE_Down				= 3,
	NVE_VNI_STATE_Delete				= 4,
	NVE_VNI_STATE_AdminDown				= 5,
	NVE_VNI_STATE_BD_AdminDown			= 6,
	__NVE_VNI_STATE_MAX__
};

enum {
	NVE_VNI_SVI_STATE_Invalid			= 0,
	NVE_VNI_SVI_STATE_Down				= 1,
	NVE_VNI_SVI_STATE_Up				= 2,
	__NVE_VNI_SVI_STATE_MAX__
};

enum {
	NVE_VNI_TYPE_UNSPEC 				= 0,
	NVE_VNI_TYPE_L2 				= 2,
	NVE_VNI_TYPE_L3 				= 3,
	__NVE_VNI_TYPE_MAX__
};

enum {
	NVE_VNI_LEARNING_MODE_UNSPEC			= 0,
	NVE_VNI_LEARNING_MODE_Control_Plane		= 1,
	NVE_VNI_LEARNING_MODE_Data_Plane		= 2,
	__NVE_VNI_LEARNING_MODE_MAX__
};

enum {
	NVE_PEER_STATE_Init				= 0,
	NVE_PEER_STATE_Add_Pending			= 1,
	NVE_PEER_STATE_Add_Complete			= 2,
	NVE_PEER_STATE_Delete_Pending			= 3,
	NVE_PEER_STATE_Delete_Complete			= 4,
	NVE_PEER_STATE_Add_Received			= 5,
	NVE_PEER_STATE_Delete_Received			= 6,
	__NVE_PEER_STATE_MAX__
};

enum {
	NVE_VNI_REPLICATION_TYPE_UNSPEC			= 0,
	NVE_VNI_REPLICATION_TYPE_Multicast_IPv4		= 1,
	NVE_VNI_REPLICATION_TYPE_Multicast_IPv6		= 2,
	NVE_VNI_REPLICATION_TYPE_Static_Ingress		= 3,
	NVE_VNI_REPLICATION_TYPE_BGP_Ingress		= 4,
	__NVE_VNI_REPLICATION_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_IF_NVE_H */
