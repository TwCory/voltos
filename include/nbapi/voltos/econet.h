// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/econet.h
 *
 * 	Acorn EcoNet Socket Family
 */

#ifndef _NBAPI_VOLTOS_ECONET_H
#define _NBAPI_VOLTOS_ECONET_H

#include <voltos/types.h>

struct ec_addr {
	unsigned char 			s_station;
	unsigned char 			s_net;
};

struct sockaddr_ec {
	__kernel_sa_family_t 		sec_family;
	unsigned char			sec_port;
	unsigned char			sec_cb;
	unsigned char			sec_type;
	struct ec_addr			sec_addr;
	unsigned long			sec_cookie;
};

enum {
	ECTYPE_PACKET_RECEIVED		= 0,
	ECTYPE_TRANSMIT_OK		= 1,
	ECTYPE_TRANSMIT_NOT_LISTENING	= 2,
	ECTYPE_TRANSMIT_NET_ERROR	= 3,
	ECTYPE_TRANSMIT_NO_CLOCK	= 4,
	ECTYPE_TRANSMIT_LINE_JAMMED	= 5,
	ECTYPE_TRANSMIT_NOT_PRESENT	= 6,
	ECTYPE_TRANSMIT_STATUS		= 0x10,
	__ECTYPE_TRANSMIT_MAX__
};

#endif /* _NBAPI_VOLTOS_ECONET_H */
