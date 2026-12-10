// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vlan.h
 *
 * 	Virtual Local Area Network (VLAN)
 */

#ifndef _NBAPI_VOLTOS_VLAN_H
#define _NBAPI_VOLTOS_VLAN_H

#define VLAN_NAME_SIZE			(32)
#define VLAN_COMMENT_SIZE		(100)

#define VLAN_ID_MIN			1
#define VLAN_ID_MAX			4094

#define VLAN_ID_DEFAULT			1
#define VLAN_ID_FDDI_DEFAULT		1002
#define VLAN_ID_TOKEN_RING_DEFAULT	1003
#define VLAN_ID_FDDINET_DEFAULT		1004
#define VLAN_ID_TRNET_DEFAULT		1005

#define VLAN_NAME_DEFAULT		"default"
#define VLAN_NAME_FDDI_DEFAULT		"fddi-default"
#define VLAN_NAME_TOKEN_RING_DEFAULT	"token-ring-default"
#define VLAN_NAME_FDDINET_DEFAULT	"fddinet-default"
#define VLAN_NAME_TRNET_DEFAULT		"trnet-default"

typedef unsigned short 			__vlan_id_t;

#endif /* _NBAPI_VOLTOS_VLAN_H */
