// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dccp.h
 *
 * 	Datagram Congestion Control Protocol (DCCP)
 */

#ifndef _NBAPI_VOLTOS_DCCP_H
#define _NBAPI_VOLTOS_DCCP_H

#define DCCP_PROTOCOL		33

#define DCCP_X0_HDR_LEN		(12)
#define DCCP_X1_HDR_LEN		(16)

enum {
	DCCP_PKT_TYPE_
};

enum {
	DCCP_RESET_
};

enum {
	DCCP_OPT_TYPE_
};

enum {
	DCCP_FEATURE_
};

enum {
	DCCP_CCID_
};

enum {
	DCCP_ACK_VECTOR_STATE_
};

enum {
	DCCP_DROP_
};

enum {
	DCCP_SERVICE_
};

enum {
	MP_DCCP_VERSION_
};

enum {
	DCCP_MP_OPT_
};

enum {
	DCCP_MP_KEY_TYPE_
};

struct dccp_hdr {
	__net16 src_port;
	__net16 dst_port;
};


#endif /* _NBAPI_VOLTOS_DCCP_H */
