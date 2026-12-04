// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/transport-map.h
 *
 * 	Transport Map
 */

#ifndef _NBAPI_VOLTOS_TRANSPORT_MAP_H
#define _NBAPI_VOLTOS_TRANSPORT_MAP_H

#define TRANSPORT_MAP_NAME_SIZE		(32)

enum {
	TRANSPORT_MAP_TYPE_UNSPEC	= 0,
	TRANSPORT_MAP_TYPE_Console	= 1,
	TRANSPORT_MAP_TYPE_Persistent	= 2,
	TRANSPORT_MAP_TYPE_SSH		= 3,
	TRANSPORT_MAP_TYPE_Telnet	= 4,
	TRANSPORT_MAP_TYPE_WebUI	= 5,
	__TRANSPORT_MAP_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_TRANSPORT_MAP_H */
