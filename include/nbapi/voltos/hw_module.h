// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/hw_module.h
 *
 * 	Hardware module
 */

#ifndef _NBAPI_VOLTOS_HW_MODULE_H
#define _NBAPI_VOLTOS_HW_MODULE_H

enum {
	HWM_TYPE_UNSPEC			= 0,
#define HWM_TYPE_UNSPEC			HWM_TYPE_UNSPEC
	HWM_TYPE_BAY			= 1,
#define HWM_TYPE_BAY			HWM_TYPE_BAY
	HWM_TYPE_SLOT			= 2,
#define HWM_TYPE_SLOT			HWM_TYPE_SLOT
	HWM_TYPE_SUBSLOT		= 3,
#define HWM_TYPE_SUBSLOT		HWM_TYPE_SUBSLOT
	__HWM_TYPE_MAX__
};

#define HWM_TYPE_MAX			(__HWM_TYPE_MAX__ - 1)

enum {
	HWM_FLAG_PROGRAMMABLE 		= (1 << 0),
#define HWM_FLAG_PROGRAMMABLE		HWM_FLAG_PROGRAMMABLE
};

#endif /* _NBAPI_VOLTOS_HW_MODULE_H */
