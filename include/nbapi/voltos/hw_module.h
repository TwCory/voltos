// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/hw_module.h
 *
 * 	Hardware module
 */

#ifndef _NBAPI_VOLTOS_HW_MODULE_H
#define _NBAPI_VOLTOS_HW_MODULE_H

enum {
	HWM_TYPE_BAY,
	HWM_TYPE_SLOT,
	HWM_TYPE_SUBSLOT,
};

enum {
	HWM_FLAG_PROGRAMMABLE = (1 << 0),
};

#endif /* _NBAPI_VOLTOS_HW_MODULE_H */
