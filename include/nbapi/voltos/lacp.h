// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/lacp.h
 *
 * 	Link Aggregation Control Protocol (LACP)
 */

#ifndef _NBAPI_VOLTOS_LACP_H
#define _NBAPI_VOLTOS_LACP_H

enum {
	LACP_PORT_STATE_UNSPEC			= 0,
	LACP_PORT_STATE_Bundle			= 1,
	LACP_PORT_STATE_Suspended		= 2,
	LACP_PORT_STATE_Hot_Standby		= 3,
	LACP_PORT_STATE_Individual		= 4,
	LACP_PORT_STATE_Independent		= 5,
	LACP_PORT_STATE_Down			= 6,
	LACP_PORT_STATE_Unknown			= 7,
	__LACP_PORT_STATE_MAX__
};

#define LACP_PORT_STATE_MAX			(__LACP_PORT_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_LACP_H */
