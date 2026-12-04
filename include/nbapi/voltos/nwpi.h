// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/nwpi.h
 *
 * 	Network-Wide Path Insights (NWPI)
 */

#ifndef _NBAPI_VOLTOS_NWPI_H
#define _NBAPI_VOLTOS_NWPI_H

enum {
	NWPI_ACTION_Start_Trace		= 0,
	NWPI_ACTION_Stop_Trace		= 1,
	NWPI_ACTION_Clear_Trace		= 2,
	NWPI_ACTION_Enable		= 3,
	NWPI_ACTION_Disable		= 4,
	NWPI_ACTION_Update_Policy	= 5,
	__NWPI_ACTION_MAX__
};

enum {
	NWPI_TARGET_VPN_ID		= 1,
	NWPI_TARGET_VRF_Name		= 2,
	__NWPI_TARGET_MAX__
};

enum {
	NWPI_TRACE_MODEL_
};

enum {
	NWPI_FEATURE_TYPE_
};

enum {
	NWPI_FLOW_DIRECTION_
};

enum {
	NWPI_FEATURE_DIRECTION_
};

enum {
	PCAP_REPLAY_MODE_
};

enum {
	PCAP_REPLAY_ROLE_
};

#endif /* _NBAPI_VOLTOS_NWPI_H */
