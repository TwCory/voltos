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
	MRD_MSG_TYPE_UNSPEC		= 0,
#define MRD_MSG_TYPE_UNSPEC		MRD_MSG_TYPE_UNSPEC
	MRD_MSG_TYPE_ADVERTISEMENT	= 1,
#define MRD_MSG_TYPE_ADVERTISEMENT	MRD_MSG_TYPE_ADVERTISEMENT
	MRD_MSG_TYPE_SOLICITATION	= 2,
#define MRD_MSG_TYPE_SOLICITATION	MRD_MSG_TYPE_SOLICITATION
	MRD_MSG_TYPE_TERMINATION	= 3,
#define MRD_MSG_TYPE_TERMINATION	MRD_MSG_TYPE_TERMINATION
	__MRD_MSG_TYPE_MAX__
};

#define MRD_MSG_TYPE_MAX		(__MRD_MSG_TYPE_MAX__ - 1)

struct mrd_advert_pkt {
	__u8 type;
	__u8 adv_interval;
	__csum16 chksum;
	__net16 query_interval;
	__net16 robust_var;
} __attribute__ ((packed));

struct mrd_solicit_pkt {
	__u8 type;
	__u8 rsrvd;
	__csum16 chksum;
} __attribute__ ((packed));

struct mrd_term_pkt {
	__u8 type;
	__u8 rsrvd;
	__csum16 chksum;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_MRD_H */
