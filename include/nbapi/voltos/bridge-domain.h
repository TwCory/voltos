// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bridge-domain.h
 *
 * 	Bridge Domain Module
 */

#ifndef _NBAPI_VOLTOS_BRIDGE_DOMAIN_H
#define _NBAPI_VOLTOS_BRIDGE_DOMAIN_H

#define BRD_ID_MIN				1
#define BRD_ID_MAX				16000

typedef unsigned short 				__brd_id_t;

enum {
	BRD_STATE_UNSPEC 			= 0,
#define BRD_STATE_UNSPEC			BRD_STATE_UNSPEC
	BRD_STATE_DOWN 				= 1,
#define BRD_STATE_DOWN				BRD_STATE_DOWN
	BRD_STATE_UP 				= 2,
#define BRD_STATE_UP				BRD_STATE_UP
	__BRD_STATE_MAX__
};

#define BRD_STATE_MAX				(__BRD_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_BRIDGE_DOMAIN_H */
