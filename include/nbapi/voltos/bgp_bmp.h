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
	BMP_MSG_TYPE_Route_Monitoring = 0,
	BMP_MSG_TYPE_Statistics_Report = 1,
	BMP_MSG_TYPE_Peer_Down_Notification = 2,
	BMP_MSG_TYPE_Peer_Up_Notification = 3,
	BMP_MSG_TYPE_Initiation = 4,
	BMP_MSG_TYPE_Termination = 5,
	BMP_MSG_TYPE_Route_Mirroring = 6,
	__BMP_MSG_TYPE_MAX__
};

enum {
	BMP_PEER_TYPE_Global_Instance = 0,
	BMP_PEER_TYPE_RD_Instance = 1,
	BMP_PEER_TYPE_Local_Instance = 2,
	BMP_PEER_TYPE_Loc_RIB_Instance = 3,
	__BMP_PEER_TYPE_MAX__
};

enum {
	BMP_PEER_TYPE0_2_FLAG_V = (1 << 0),
	BMP_PEER_TYPE0_2_FLAG_L = (1 << 1),
	BMP_PEER_TYPE0_2_FLAG_A = (1 << 2),
	BMP_PEER_TYPE0_2_FLAG_O = (1 << 3),
	BMP_PEER_TYPE0_2_FLAG_F = (1 << 4),
};

enum {
	BMP_PEER_TYPE3_FLAG_F = (1 << 0),
};

enum {
	BMP_STATISTIC_TYPE_
};

enum {
	BMP_INIT_INFO_TLV_String = 0,
	BMP_INIT_INFO_TLV_SysDescr = 1,
	BMP_INIT_INFO_TLV_SysName = 2,
	__BMP_INIT_INFO_TLV_MAX__
};

enum {
	BMP_TERM_MSG_TLV_String = 0,
	BMP_TERM_MSG_TLV_Reason = 1,
	__BMP_TERM_MSG_TLV_MAX__
};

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
