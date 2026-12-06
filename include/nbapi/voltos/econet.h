// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/econet.h
 *
 * 	Acorn EcoNet Socket Family
 */

#ifndef _NBAPI_VOLTOS_ECONET_H
#define _NBAPI_VOLTOS_ECONET_H

#include <voltos/socket.h>
#include <voltos/types.h>

struct ec_addr {
	__u8 					s_station;
	__u8 					s_net;
};

struct sockaddr_ec {
	__kernel_sa_family_t 			sec_family;
	__u8					sec_port;
	__u8					sec_cb;
	__u8					sec_type;
	struct ec_addr				sec_addr;
	__u32					sec_cookie;
};

enum {
	ECTYPE_PACKET_RECEIVED			= 0,
#define ECTYPE_PACKED_RECEIVED			ECTYPE_PACKED_RECEIVED
	ECTYPE_TRANSMIT_OK			= 1,
#define ECTYPE_TRANSMIT_OK			ECTYPE_TRANSMIT_OK
	ECTYPE_TRANSMIT_NOT_LISTENING		= 2,
#define ECTYPE_TRANSMIT_NOT_LISTENING		ECTYPE_TRANSMIT_NOT_LISTENING
	ECTYPE_TRANSMIT_NET_ERROR		= 3,
#define ECTYPE_TRANSMIT_NET_ERROR		ECTYPE_TRANSMIT_NET_ERROR
	ECTYPE_TRANSMIT_NO_CLOCK		= 4,
#define ECTYPE_TRANSMIT_NO_CLOCK		ECTYPE_TRANSMIT_NO_CLOCK
	ECTYPE_TRANSMIT_LINE_JAMMED		= 5,
#define ECTYPE_TRANSMIT_LINE_JAMMED		ECTYPE_TRANSMIT_LINE_JAMMED
	ECTYPE_TRANSMIT_NOT_PRESENT		= 6,
#define ECTYPE_TRANSMIT_NOT_PRESENT		ECTYPE_TRANSMIT_NOT_PRESENT
	ECTYPE_TRANSMIT_STATUS			= 0x10,
#define ECTYPE_TRANSMIT_STATUS			ECTYPE_TRANSMIT_STATUS
	__ECTYPE_TRANSMIT_MAX__
};

#define ECTYPE_TRANSMIT_MAX			(__ECTYPE_TRANSMIT_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ECONET_H */
