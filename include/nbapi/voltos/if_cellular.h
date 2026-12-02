// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_cellular.h
 *
 *	Cellular interfaces
 */

#ifndef _NBAPI_VOLTOS_IF_CELLULAR_H
#define _NBAPI_VOLTOS_IF_CELLULAR_H

#define CELLULAR_PULSE_TIME_MIN			0
#define CELLULAR_PULSE_TIME_MAX			60

enum {
	CELLULAR_ASYNC_MODE_UNSPEC		= 0,
	CELLULAR_ASYNC_MODE_Interactive		= 1,
	__CELLULAR_ASYNC_MODE_MAX__
};

#endif /* _NBAPI_VOLTOS_IF_CELLULAR_H */
