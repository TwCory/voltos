// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/sonet.h
 *
 */

#ifndef _NBAPI_VOLTOS_SONET_H
#define _NBAPI_VOLTOS_SONET_H

enum {
	SONET_LC_TYPE_RZ			= 0,
	SONET_LC_TYPE_NRZ			= 1,
	__SONET_LC_TYPE_MAX__
};

enum {
	SONET_LINE_RANGE_TYPE_LONG		= 0,
	SONET_LINE_RANGE_TYPE_SHORT		= 1,
	__SONET_LINE_RANGE_TYPE_MAX__
};

enum {
	SONET_LINE_MODE_TYPE_SM			= 0,
	SONET_LINE_MODE_TYPE_MM			= 1,
	__SONET_LINE_MODE_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_SONET_H */
