// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/teredo.h
 *
 *	Teredo tunneling protocol
 */

#ifndef _NBAPI_VOLTOS_TEREDO_H
#define _NBAPI_VOLTOS_TEREDO_H

#define TEREDO_PORT					3544

enum {
	TEREDO_NODE_TYPE_UNSPEC 			= 0,
	TEREDO_NODE_TYPE_CLIENT 			= 1,
	TEREDO_NODE_TYPE_SERVER 			= 2,
	TEREDO_NODE_TYPE_RELAY 				= 3,
	TEREDO_NODE_TYPE_HOST_SPECIFIC_RELAY 		= 4,
	__TEREDO_NODE_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_TEREDO_H */
