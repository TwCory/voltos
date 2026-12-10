// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/udld.h
 *
 * 	Unidirectional Link Detection (UDLD) protocol
 */

#ifndef _NBAPI_VOLTOS_UDLD_H
#define _NBAPI_VOLTOS_UDLD_H

#define UDLD_VERSION						1

enum {
	UDLD_EVENT_TYPE_UNSPEC 					= 0,
#define UDLD_EVENT_TYPE_UNSPEC					UDLD_EVENT_TYPE_UNSPEC
	UDLD_EVENT_TYPE_Disable 				= 1,
#define UDLD_EVENT_TYPE_Disable					UDLD_EVENT_TYPE_Disable
	UDLD_EVENT_TYPE_Failed 					= 2,
#define UDLD_EVENT_TYPE_Failed					UDLD_EVENT_TYPE_Failed
	UDLD_EVENT_TYPE_Alert_Failed 				= 3,
#define UDLD_EVENT_TYPE_Alert_Failed				UDLD_EVENT_TYPE_Alert_Failed
	UDLD_EVENT_TYPE_Unknown 				= 4,
#define UDLD_EVENT_TYPE_Unknown					UDLD_EVENT_TYPE_Unknown
	__UDLD_EVENT_TYPE_MAX__
};

#define UDLD_EVENT_TYPE_MAX					(__UDLD_EVENT_TYPE_MAX__ - 1)

enum {
	UDLD_LINK_STATE_UNSPEC 					= 0,
#define UDLD_LINK_STATE_UNSPEC					UDLD_LINK_STATE_UNSPEC
	UDLD_LINK_STATE_Unidirectional_Link 			= 1,
#define UDLD_LINK_STATE_Unidirectional_Link			UDLD_LINK_STATE_Unidirectional_Link
	UDLD_LINK_STATE_Neighbour_Mismatch 			= 2,
#define UDLD_LINK_STATE_Neighbour_Mismatch			UDLD_LINK_STATE_Neighbour_Mismatch
	UDLD_LINK_STATE_TX_RX_Loop 				= 3,
#define UDLD_LINK_STATE_TX_RX_Loop				UDLD_LINK_STATE_TX_RX_Loop
	UDLD_LINK_STATE_Aggressive_Mode_Failed_ErrDisable 	= 4,
#define UDLD_LINK_STATE_Aggressive_Mode_Failed_ErrDisable	UDLD_LINK_STATE_Aggressive_Mode_Failed_ErrDisable
	UDLD_LINK_STATE_Aggressive_Mode_Failed_No_ErrDisable 	= 5,
#define UDLD_LINK_STATE_Aggressive_Mode_Failed_No_ErrDisable	UDLD_LINK_STATE_Aggressive_Mode_Failed_No_ErrDisable
	UDLD_LINK_STATE_Unknown 				= 6,
#define UDLD_LINK_STATE_Unknown					UDLD_LINK_STATE_Unknown
	__UDLD_LINK_STATE_MAX__
};

#define UDLD_LINK_STATE_MAX					(__UDLD_LINK_STATE_MAX__ - 1)

enum {
	UDLD_NEIGHBOUR_STATE_UNSPEC 				= 0,
#define UDLD_NEIGHBOUR_STATE_UNSPEC				UDLD_NEIGHBOUR_STATE_UNSPEC
	UDLD_NEIGHBOUR_STATE_Unidirectional 			= 1,
#define UDLD_NEIGHBOUR_STATE_Unidirectional			UDLD_NEIGHBOUR_STATE_Unidirectional
	UDLD_NEIGHBOUR_STATE_Bidirectional 			= 2,
#define UDLD_NEIGHBOUR_STATE_Bidirectional			UDLD_NEIGHBOUR_STATE_Bidirectional
	UDLD_NEIGHBOUR_STATE_TX_RX_Loop 			= 3,
#define UDLD_NEIGHBOUR_STATE_TX_RX_Loop				UDLD_NEIGHBOUR_STATE_TX_RX_Loop
	UDLD_NEIGHBOUR_STATE_Mismatch 				= 4,
#define UDLD_NEIGHBOUR_STATE_Mismatch				UDLD_NEIGHBOUR_STATE_Mismatch
	UDLD_NEIGHBOUR_STATE_Echo_Empty 			= 5,
#define UDLD_NEIGHBOUR_STATE_Echo_Empty				UDLD_NEIGHBOUR_STATE_Echo_Empty
	UDLD_NEIGHBOUR_STATE_Unknown 				= 6,
#define UDLD_NEIGHBOUR_STATE_Unknown				UDLD_NEIGHBOUR_STATE_Unknown
	__UDLD_NEIGHBOUR_STATE_MAX__
};

#define UDLD_NEIGHBOUR_STATE_MAX				(__UDLD_NEIGHBOUR_STATE_MAX__ - 1)

enum {
	UDLD_PORT_LEVEL_Disabled 				= 0,
#define UDLD_PORT_LEVEL_Disabled				UDLD_PORT_LEVEL_Disabled
	UDLD_PORT_LEVEL_Enabled 				= 1,
#define UDLD_PORT_LEVEL_Enabled					UDLD_PORT_LEVEL_Enabled
	UDLD_PORT_LEVEL_Alert 					= 2,
#define UDLD_PORT_LEVEL_Alert					UDLD_PORT_LEVEL_Alert
	UDLD_PORT_LEVEL_Aggressive 				= 3,
#define UDLD_PORT_LEVEL_Aggressive				UDLD_PORT_LEVEL_Aggressive
	UDLD_PORT_LEVEL_Aggressive_Alert 			= 4,
#define UDLD_PORT_LEVEL_Aggressive_Alert			UDLD_PORT_LEVEL_Aggressive_Alert
	__UDLD_PORT_LEVEL_MAX__
};

#define UDLD_PORT_LEVEL_MAX					(__UDLD_PORT_LEVEL_MAX__ - 1)

struct udld_hdr {

};

#endif /* _NBAPI_VOLTOS_UDLD_H */
