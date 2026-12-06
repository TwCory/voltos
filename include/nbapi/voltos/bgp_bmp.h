// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bgp_bmp.h
 *
 * 	Border Gateway Protocol (BGP)
 * 	BGP Monitoring Protocol (BMP)
 */

#ifndef _NBAPI_VOLTOS_BGP_BMP_H
#define _NBAPI_VOLTOS_BGP_BMP_H

enum {
	BMP_MSG_TYPE_Route_Monitoring 					= 0,
#define BMP_MSG_TYPE_Route_Monitoring					BMP_MSG_TYPE_Route_Monitoring
	BMP_MSG_TYPE_Statistics_Report 					= 1,
#define BMP_MSG_TYPE_Statistics_Report					BMP_MSG_TYPE_Statistics_Report
	BMP_MSG_TYPE_Peer_Down_Notification 				= 2,
#define BMP_MSG_TYPE_Peer_Down_Notification				BMP_MSG_TYPE_Peer_Down_Notification
	BMP_MSG_TYPE_Peer_Up_Notification 				= 3,
#define BMP_MSG_TYPE_Peer_Up_Notification				BMP_MSG_TYPE_Peer_Up_Notification
	BMP_MSG_TYPE_Initiation 					= 4,
#define BMP_MSG_TYPE_Initiation						BMP_MSG_TYPE_Initiation
	BMP_MSG_TYPE_Termination 					= 5,
#define BMP_MSG_TYPE_Termination					BMP_MSG_TYPE_Termination
	BMP_MSG_TYPE_Route_Mirroring 					= 6,
#define BMP_MSG_TYPE_Route_Mirroring					BMP_MSG_TYPE_Route_Mirroring
	__BMP_MSG_TYPE_MAX__
};

#define BMP_MSG_TYPE_MAX						(__BMP_MSG_TYPE_MAX__ - 1)

enum {
	BMP_PEER_TYPE_Global_Instance 					= 0,
#define BMP_PEER_TYPE_Global_Instance					BMP_PEER_TYPE_Global_Instance
	BMP_PEER_TYPE_RD_Instance 					= 1,
#define BMP_PEER_TYPE_RD_Instance					BMP_PEER_TYPE_RD_Instance
	BMP_PEER_TYPE_Local_Instance 					= 2,
#define BMP_PEER_TYPE_Local_Instance					BMP_PEER_TYPE_Local_Instance
	BMP_PEER_TYPE_Loc_RIB_Instance 					= 3,
#define BMP_PEER_TYPE_Loc_RIB_Instance					BMP_PEER_TYPE_Loc_RIB_Instance
	__BMP_PEER_TYPE_MAX__
};

#define BMP_PEER_TYPE_MAX						(__BMP_PEER_TYPE_MAX__ - 1)

enum {
	BMP_PEER_TYPE0_2_FLAG_V 					= (1 << 0),
#define BMP_PEER_TYPE0_2_FLAG_V						BMP_PEER_TYPE0_2_FLAG_V
	BMP_PEER_TYPE0_2_FLAG_L 					= (1 << 1),
#define BMP_PEER_TYPE0_2_FLAG_L						BMP_PEER_TYPE0_2_FLAG_L
	BMP_PEER_TYPE0_2_FLAG_A 					= (1 << 2),
#define BMP_PEER_TYPE0_2_FLAG_A						BMP_PEER_TYPE0_2_FLAG_A
	BMP_PEER_TYPE0_2_FLAG_O 					= (1 << 3),
#define BMP_PEER_TYPE0_2_FLAG_O						BMP_PEER_TYPE0_2_FLAG_O
	BMP_PEER_TYPE0_2_FLAG_F 					= (1 << 4),
#define BMP_PEER_TYPE0_2_FLAG_F						BMP_PEER_TYPE0_2_FLAG_F
};

enum {
	BMP_PEER_TYPE3_FLAG_F 						= (1 << 0),
#define BMP_PEER_TYPE3_FLAG_F						BMP_PEER_TYPE3_FLAG_F
};

enum {
	BMP_STATISTIC_TYPE_
};

enum {
	BMP_INIT_INFO_TLV_String 					= 0,
#define BMP_INIT_INFO_TLV_String					BMP_INIT_INFO_TLV_String
	BMP_INIT_INFO_TLV_SysDescr 					= 1,
#define BMP_INIT_INFO_TLV_SysDescr					BMP_INIT_INFO_TLV_SysDescr
	BMP_INIT_INFO_TLV_SysName 					= 2,
#define BMP_INIT_INFO_TLV_SysName					BMP_INIT_INFO_TLV_SysName
	__BMP_INIT_INFO_TLV_MAX__
};

#define BMP_INIT_INFO_TLV_MAX						(__BMP_INIT_INFO_TLV_MAX__ - 1)

enum {
	BMP_TERM_MSG_TLV_String 					= 0,
#define BMP_TERM_MSG_TLV_String						BMP_TERM_MSG_TLV_String
	BMP_TERM_MSG_TLV_Reason 					= 1,
#define BMP_TERM_MSG_TLV_Reason						BMP_TERM_MSG_TLV_Reason
	__BMP_TERM_MSG_TLV_MAX__
};

#define BMP_TERM_MSG_TLV_MAX						(__BMP_TERM_MSG_TLV_MAX__ - 1)

enum {
	BMP_TERM_MSG_REASON_Administratively_Closed,
	BMP_TERM_MSG_REASON_Unspecified,
	BMP_TERM_MSG_REASON_Out_of_Resources,
	BMP_TERM_MSG_REASON_Redundant_Connection,
	BMP_TERM_MSG_REASON_Permenantly_Administratively_Closed,
	__BMP_TERM_MSG_REASON_MAX__
};

enum {
	BMP_PEER_DOWN_REASON_
};

enum {
	BMP_ROUTE_MIRROR_TLV_
};

enum {
	BMP_ROUTE_MIRROR_INFO_
};

enum {
	BMP_PEER_UP_MSG_TLV_
};

#endif /* _NBAPI_VOLTOS_BGP_BMP_H */
