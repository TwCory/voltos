// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/spx.h
 *
 * 	Sequenced Packet Exchange (SPX)
 */

#ifndef _NBAPI_VOLTOS_SPX_H
#define _NBAPI_VOLTOS_SPX_H

#include <voltos/types.h>

enum {
	SPX_CTRL_UNSPEC			= 0x00,
#define SPX_CTRL_UNSPEC			SPX_CTRL_UNSPEC
	SPX_CTRL_END 			= 0x10,
#define SPX_CTRL_END			SPX_CTRL_END
	SPX_CTRL_ATTENTION 		= 0x20,
#define SPX_CTRL_ATTENTION		SPX_CTRL_ATTENTION
	SPX_CTRL_ACK_REQUIRED 		= 0x40,
#define SPX_CTRL_ACK_REQUIRED		SPX_CTRL_ACK_REQUIRED
	SPX_CTRL_SYSTEM 		= 0x80,
#define SPX_CTRL_SYSTEM			SPX_CTRL_SYSTEM
	__SPX_CTRL_MAX__
};

#define SPX_CTRL_MAX			(__SPX_CTRL_MAX__ - 1)

enum {
	SPX_DS_TYPE_UNSPEC 		= 0x00,
#define SPX_DS_TYPE_UNSPEC		SPX_DS_TYPE_UNSPEC
	SPX_DS_TYPE_EOC 		= 0xFE,
#define SPX_DS_TYPE_EOC			SPX_DS_TYPE_EOC
	SPX_DS_TYPE_EOC_ACK 		= 0xFF,
#define SPX_DS_TYPE_EOC_ACK		SPX_DS_TYPE_EOC_ACK
	__SPX_DS_TYPE_MAX__
};

#define SPX_DS_TYPE_MAX			(__SPX_DS_TYPE_MAX__ - 1)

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
