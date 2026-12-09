// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/hw_module.h
 *
 * 	Hardware module
 */

#ifndef _NBAPI_VOLTOS_HW_MODULE_H
#define _NBAPI_VOLTOS_HW_MODULE_H

enum {
	HWM_TYPE_UNSPEC		= 0,
	HWM_TYPE_BAY		= 1,
	HWM_TYPE_SLOT		= 2,
	HWM_TYPE_SUBSLOT	= 3,
	__HWM_TYPE_MAX__
};

enum {
	HWM_FLAG_PROGRAMMABLE = (1 << 0),
};

#endif /* _NBAPI_VOLTOS_HW_MODULE_H */
