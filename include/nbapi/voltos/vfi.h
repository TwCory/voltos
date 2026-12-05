// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vfi.h
 *
 * 	Virtual Forwarding Instance (VFI)
 */

#ifndef _NBAPI_VOLTOS_VFI_H
#define _NBAPI_VOLTOS_VFI_H

#define VFI_NAME_SIZE			(32)

enum {
	VFI_STATE_DOWN,
	VFI_STATE_UP,
	__VFI_STATE_MAX__
};

enum {
	VFI_TYPE_UNSPEC,
	VFI_TYPE_MULTIPOINT,
	__VFI_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_VFI_H */
