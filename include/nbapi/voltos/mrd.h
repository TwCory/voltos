// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mrd.h
 *
 * 	Multicast Router Discovery (MRD)
 *
 *	RFC 4286
 */

#ifndef _NBAPI_VOLTOS_MRD_H
#define _NBAPI_VOLTOS_MRD_H

#define MRD_PACKET_TTL			1
#define MRD_RESPONSE_DELAY_MAX		2
#define MRD_SOLICITATION_DELAY_MAX	1
#define MRD_SOLICITATION_MAX		3

enum {
	MRD_AF_UNSPEC			= 0,
	MRD_AF_IPv4			= 1,
	MRD_AF_IPv6			= 2,
	__MRD_AF_MAX__
};

enum {
	MRD_MSG_TYPE_UNSPEC		= 0,
	MRD_MSG_TYPE_Advertisement	= 1,
	MRD_MSG_TYPE_Solicitation	= 2,
	MRD_MSG_TYPE_Termination	= 3,
	__MRD_MSG_TYPE_MAX__
};

struct mrd_advertise_msg {
	__u8 				type;
	__u8 				ad_interval;
	__csum16 			checksum;
	__net16 			query_interval;
	__net16 			robustness_variable;
};

struct mrd_solicit_msg {
	__u8 				type;
	__u8 				reserved;
	__csum16 			checksum;
};

struct mrd_terminate_msg {
	__u8 				type;
	__u8 				reserved;
	__csum16 			checksum;
};

#endif /* _NBAPI_VOLTOS_MRD_H */
