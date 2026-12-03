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
	TRANSPORT_MAP_TYPE_UNSPEC,
	TRANSPORT_MAP_TYPE_Console,
	TRANSPORT_MAP_TYPE_Persistent,
	TRANSPORT_MAP_TYPE_SSH,
	TRANSPORT_MAP_TYPE_Telnet,
	TRANSPORT_MAP_TYPE_WebUI,
	__TRANSPORT_MAP_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_TRANSPORT_MAP_H */
