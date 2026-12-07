// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/sctp.h
 *
 * 	Stream Control Transmission Protocol (SCTP)
 */

#ifndef _NBAPI_VOLTOS_SCTP_H
#define _NBAPI_VOLTOS_SCTP_H

#define SCTP_PROTOCOL		132
#define SCTP_TUNNEL_PORT	9899

struct sctp_common_hdr {
	__net16 		src_port;
	__net16 		dst_port;
	__net32 		verify_tag;
	__csum32 		chksum;
};

#endif /* _NBAPI_VOLTOS_SCTP_H */
