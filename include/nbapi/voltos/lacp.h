// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/lacp.h
 *
 * 	Link Aggregation Control Protocol (LACP)
 */

#ifndef _NBAPI_VOLTOS_LACP_H
#define _NBAPI_VOLTOS_LACP_H

enum {
	LACP_PORT_STATE_UNSPEC,
	LACP_PORT_STATE_Bundle,
	LACP_PORT_STATE_Suspended,
	LACP_PORT_STATE_Hot_Standby,
	LACP_PORT_STATE_Individual,
	LACP_PORT_STATE_Independent,
	LACP_PORT_STATE_Down,
	LACP_PORT_STATE_Unknown,
	__LACP_PORT_STATE_MAX__
};

#define LACP_PORT_STATE_MAX			(__LACP_PORT_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_LACP_H */
