// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/spx.h
 *
 * 	Sequenced Packet Exchange (SPX)
 */

#ifndef _NBAPI_VOLTOS_SPX_H
#define _NBAPI_VOLTOS_SPX_H

enum {
	SPX_CONN_CTRL_UNSPEC		= 0x00,
	SPX_CONN_CTRL_END 		= 0x10,
	SPX_CONN_CTRL_ATTENTION 	= 0x20,
	SPX_CONN_CTRL_ACK_REQUIRED 	= 0x40,
	SPX_CONN_CTRL_SYSTEM 		= 0x80,
	__SPX_CONN_CTRL_MAX__
};

enum {
	SPX_DS_TYPE_UNSPEC 		= 0x00,
	SPX_DS_TYPE_EOC 		= 0xFE,
	SPX_DS_TYPE_EOC_ACK 		= 0xFF,
	__SPX_DS_TYPE_MAX__
};

struct spx_hdr {
	__u8 ctrl;
	__u8 ds_type;
	__net16 src_cid;
	__net16 dst_cid;
	__net16	seq;
	__net16	ack;
	__net16	alloc;
};

#endif /* _NBAPI_VOLTOS_SPX_H */
