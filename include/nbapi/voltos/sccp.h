// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/sccp.h
 *
 * 	Skinny Client Control Protocol (SCCP)
 */

#ifndef _NBAPI_VOLTOS_SCCP_H
#define _NBAPI_VOLTOS_SCCP_H

#define SCCP_PORT				2000

enum {
	SCCP_SESSION_STATE_Down			= 0,
	SCCP_SESSION_STATE_Up			= 1,
	__SCCP_SESSION_STATE_MAX__
};

enum {
	SCCP_SESSION_TYPE_UNSPEC		= 0,
	SCCP_SESSION_TYPE_CONF			= 1,
	SCCP_SESSION_TYPE_MTP			= 2,
	SCCP_SESSION_TYPE_SECURE_XCODE		= 3,
	__SCCP_SESSION_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_SCCP_H */
