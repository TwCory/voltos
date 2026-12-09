// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/rbe.h
 *
 * 	Asynchronous Transfer Mode (ATM)
 * 	Routed Bridge Encapsulation (RBE)
 */

#ifndef _NBAPI_VOLTOS_RBE_H
#define _NBAPI_VOLTOS_RBE_H

#define RBE_PORT_TYPE	0x01

struct rbe_dhcp_subopt {
	__u8 port_type;
	__u8 version;
	__u16 reserved;
	__u32 nas_addr;
	__u32 nas_port;
};

#endif /* _NBAPI_VOLTOS_RBE_H */
