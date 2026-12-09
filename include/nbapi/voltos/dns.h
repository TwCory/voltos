// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dns.h
 *
 * 	Domain Name System (DNS)
 */

#ifndef _NBAPI_VOLTOS_DNS_H
#define _NBAPI_VOLTOS_DNS_H

#define DNS_PORT		53
#define DNS_HTTPS_PORT		443
#define DNS_DTLS_PORT		853
#define DNS_QUIC_PORT		853
#define DNS_TLS_PORT		853

enum {
	DNS_SRC_TYPE_DYNAMIC 	= 0,
	DNS_SRC_TYPE_CONFIGURED = 1,
	__DNS_SRC_TYPE_MAX__
};

struct dns_common_hdr {
	__u16 xid;
	__u16	qr:1,
		opcode:4,
		aa_bit:1,
		tc_bit:1,
		rd_bit:1,
		ra_bit:1,
		z_bit:1,
		ad_bit:1,
		cd_bit:1,
		rcode:4;
	__u16 nr_questions;
	__u16 nr_answers;
	__u16 nr_authority_rrs;
	__u16 nr_additional_rrs;
};

#endif /* _NBAPI_VOLTOS_DNS_H */
