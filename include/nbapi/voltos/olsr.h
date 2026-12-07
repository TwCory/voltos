// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/olsr.h
 *
 * 	Optimized Link State Routing (OLSR)
 */

#ifndef _NBAPI_VOLTOS_OLSR_H
#define _NBAPI_VOLTOS_OLSR_H

#define OLSR_PORT				698

enum {
	OLSR_MSG_TYPE_UNSPEC			= 0,
#define OLSR_MSG_TYPE_UNSPEC			OLSR_MSG_TYPE_UNSPEC
	OLSR_MSG_TYPE_HELLO			= 1,
#define OLSR_MSG_TYPE_HELLO			OLSR_MSG_TYPE_HELLO
	OLSR_MSG_TYPE_TC			= 2,
#define OLSR_MSG_TYPE_TC			OLSR_MSG_TYPE_TC
	OLSR_MSG_TYPE_MID			= 3,
#define OLSR_MSG_TYPE_MID			OLSR_MSG_TYPE_MID
	OLSR_MSG_TYPE_HNA			= 4,
#define OLSR_MSG_TYPE_HNA			OLSR_MSG_TYPE_HNA
	__OLSR_MSG_TYPE_MAX__
};

#define OLSR_MSG_TYPE_MAX			(__OLSR_MSG_TYPE_MAX__ - 1)

enum {
	OLSR_AFI_UNSPEC				= 0,
#define OLSR_AFI_UNSPEC				OLSR_AFI_UNSPEC
	OLSR_AFI_IPV4_UNICAST			= 1,
#define OLSR_AFI_IPV4_UNICAST			OLSR_AFI_IPV4_UNICAST
	OLSR_AFI_IPV6_UNICAST			= 2,
#define OLSR_AFI_IPV6_UNICAST			OLSR_AFI_IPV6_UNICAST
	__OLSR_AFI_MAX__
};

#define OLSR_AFI_MAX				(__OLSR_AFI_MAX__ - 1)

struct olsr_hello_pkt {

};

struct olsr_tc_pkt {

};

struct olsr_mid_pkt {

};

struct olsr_hna_pkt {

};

#endif /* _NBAPI_VOLTOS_OLSR_H */
