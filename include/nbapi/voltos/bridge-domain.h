// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bridge-domain.h
 *
 * 	Bridge Domain Module
 */

#ifndef _NBAPI_VOLTOS_BRIDGE_DOMAIN_H
#define _NBAPI_VOLTOS_BRIDGE_DOMAIN_H

#define BRIDGE_DOMAIN_ID_MIN			1
#define BRIDGE_DOMAIN_ID_MAX			16000

#define BRIDGE_DOMAIN_MAC_ADDRESS_MIN		1
#define BRIDGE_DOMAIN_MAC_ADDRESS_MAX		65500
#define BRIDGE_DOMAIN_MAC_ADDRESS_DEFAULT	10240

typedef unsigned short 				__voltos_brd_id_t;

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
