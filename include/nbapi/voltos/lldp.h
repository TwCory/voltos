// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/lldp.h
 *
 * 	Link Layer Discovery Protocol (LLDP)
 */

#ifndef _NBAPI_VOLTOS_LLDP_H
#define _NBAPI_VOLTOS_LLDP_H

#define LLDP_ETHERTYPE					0x88CC

enum {
	LLDP_NODE_TYPE_UNSPEC 				= 0,
	LLDP_NODE_TYPE_ACCESS_POINT 			= 1,
	LLDP_NODE_TYPE_BRIDGE 				= 2,
	LLDP_NODE_TYPE_DOCSIS 				= 3,
	LLDP_NODE_TYPE_REPEATER 			= 4,
	LLDP_NODE_TYPE_ROUTER 				= 5,
	LLDP_NODE_TYPE_STATION 				= 6,
	LLDP_NODE_TYPE_TELEPHONE	 		= 7,
	LLDP_NODE_TYPE_OTHER 				= 8,
	__LLDP_NODE_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_LLDP_H */
