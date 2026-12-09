// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/hsr.h
 *
 * 	High-availability Seamless Redundancy (HSR)
 */

#ifndef _NBAPI_VOLTOS_HSR_H
#define _NBAPI_VOLTOS_HSR_H

enum {
	HSR_LAYER_UNSPEC 		= 0,
	HSR_LAYER_L2 			= 1,
	HSR_LAYER_L3 			= 2,
	__HSR_LAYER_MAX__
};

enum {
	HSR_NODE_TYPE_UNSPEC 		= 0,
	HSR_NODE_TYPE_SAN_A 		= 1,
	HSR_NODE_TYPE_SAN_B 		= 2,
	HSR_NODE_TYPE_DANH 		= 3,
	__HSR_NODE_TYPE_MAX__
};

enum {
	HSR_RING_MODE_INVALID 		= 0,
	HSR_RING_MODE_H 		= 1,
	HSR_RING_MODE_N 		= 2,
	HSR_RING_MODE_T 		= 3,
	HSR_RING_MODE_M 		= 4,
	HSR_RING_MODE_U 		= 5,
	HSR_RING_MODE_X 		= 6,
	__HSR_RING_MODE_MAX__
};

enum {
	HSR_REDBOX_MODE_DISABLED 	= 0,
	HSR_REDBOX_MODE_SAN 		= 1,
	HSR_REDBOX_MODE_PRP_LAN_A 	= 2,
	HSR_REDBOX_MODE_PRP_LAN_B 	= 3,
	HSR_REDBOX_MODE_HSR 		= 4,
	__HSR_REDBOX_MODE_MAX__
};

enum {
	HSR_STATE_UNSPEC 		= 0,
	HSR_STATE_DOWN 			= 1,
	HSR_STATE_UP 			= 2,
	HSR_STATE_ADMIN_DOWN 		= 3,
	HSR_STATE_SUSPENDED 		= 4,
	__HSR_STATE_MAX__
};

enum {
	HSR_STATUS_UNSPEC 		= 0,
	HSR_STATUS_ENABLED 		= 1,
	HSR_STATUS_DISABLED 		= 2,
	__HSR_STATUS_MAX__
};

#endif /* _NBAPI_VOLTOS_HSR_H */
