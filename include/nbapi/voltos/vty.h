// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vty.h
 *
 * 	Virtual TeleType (VTY)
 */

#ifndef _NBAPI_VOLTOS_VTY_H
#define _NBAPI_VOLTOS_VTY_H

#define VTY_ID_MIN			0
#define VTY_ID_MAX			15

typedef unsigned char			__vty_id_t;

enum {
	VTY_PROTOCOL_NONE 		= 0,
#define VTY_PROTOCOL_NONE		VTY_PROTOCOL_NONE
	VTY_PROTOCOL_RLOGIN 		= 1,
#define VTY_PROTOCOL_RLOGIN		VTY_PROTOCOL_RLOGIN
	VTY_PROTOCOL_SSH 		= 2,
#define VTY_PROTOCOL_SSH		VTY_PROTOCOL_SSH
	VTY_PROTOCOL_TELNET 		= 3,
#define VTY_PROTOCOL_TELNET		VTY_PROTOCOL_TELNET
	__VTY_PROTOCOL_MAX__
};

#define VTY_PROTOCOL_MAX		(__VTY_PROTOCOL_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_VTY_H */
