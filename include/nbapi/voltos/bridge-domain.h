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
	BRD_STATE_
};

#endif /* _NBAPI_VOLTOS_BRIDGE_DOMAIN_H */
