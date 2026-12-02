// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_hssi.h
 *
 * 	High Speed Serial Interfaces (HSSI)
 */

#ifndef _NBAPI_VOLTOS_IF_HSSI_H
#define _NBAPI_VOLTOS_IF_HSSI_H

enum {
	HSSI_P_NONE		= 0,
#define HSSI_P_NONE		HSSI_P_NONE
	HSSI_P_CHDLC		= 1,
#define HSSI_P_CHDLC		HSSI_P_CHDLC
	HSSI_P_FRAME_RELAY	= 2,
#define HSSI_P_FRAME_RELAY	HSSI_P_FRAME_RELAY
	HSSI_P_HDLC		= 3,
#define HSSI_P_HDLC		HSSI_P_HDLC
	HSSI_P_PPP		= 4,
#define HSSI_P_PPP		HSSI_P_PPP
	__HSSI_P_MAX__
};

#define HSSI_P_MAX		(__HSSI_P_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IF_HSSI_H */
