// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/afp.h
 *
 *	AppleTalk Filing Protocol (AFP)
 *	Data Stream Interface (DSI)
 */

#ifndef _NBAPI_VOLTOS_AFP_H
#define _NBAPI_VOLTOS_AFP_H

#include <voltos/types.h>

#define AFP_PORT			548

enum {
	DSI_FLAG_REQUEST		= 0x00,
#define DSI_FLAG_REQUEST		DSI_FLAG_REQUEST
	DSI_FLAG_REPLY			= 0x01,
#define DSI_FLAG_REPLY			DSI_FLAG_REPLY
};

enum {
	DSI_CMD_UNSPEC			= 0,
#define DSI_CMD_UNSPEC			DSI_CMD_UNSPEC
	DSI_CMD_CloseSession		= 1,
#define DSI_CMD_CloseSession		DSI_CMD_CloseSession
	DSI_CMD_Command			= 2,
#define DSI_CMD_Command			DSI_CMD_Command
	DSI_CMD_GetStatus		= 3,
#define DSI_CMD_GetStatus		DSI_CMD_GetStatus
	DSI_CMD_OpenSession		= 4,
#define DSI_CMD_OpenSession		DSI_CMD_OpenSession
	DSI_CMD_Tickle			= 5,
#define DSI_CMD_Tickle			DSI_CMD_Tickle
	DSI_CMD_Write			= 6,
#define DSI_CMD_Write			DSI_CMD_Write
	DSI_CMD_Attention		= 8,
#define DSI_CMD_Attention		DSI_CMD_Attention
	__DSI_CMD_MAX__
};

#define DSI_CMD_MAX			(__DSI_CMD_MAX__ - 1)

struct dsi_hdr {
	__u8 				flags;
	__u8 				command;
	__u16 				request_id;
	union {
		__u32 			error_code;
		__u32 			enclosed_data_offset;
	};
	__u32 				total_data_length;
	__u32 				reserved;
	__u32 				payload;
};

#endif /* _NBAPI_VOLTOS_AFP_H */
