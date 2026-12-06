// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/lwapp.h
 *
 * 	Lightweight Access Point Protocol (LWAPP)
 */

#ifndef _NBAPI_VOLTOS_LWAPP_H
#define _NBAPI_VOLTOS_LWAPP_H

#define LWAPP_DATA_PORT			12222
#define LWAPP_CONTROL_PORT		12223

enum {
	LWAPP_MODE_UNSPEC		= 0,
#define LWAPP_MODE_UNSPEC		LWAPP_MODE_UNSPEC
	LWAPP_MODE_L2			= 1,
#define LWAPP_MODE_L2			LWAPP_MODE_L2
	LWAPP_MODE_L3			= 2,
#define LWAPP_MODE_L3			LWAPP_MODE_L3
	__LWAPP_MODE_MAX__
};

#define LWAPP_MODE_MAX			(__LWAPP_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_LWAPP_H */
