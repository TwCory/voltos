// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/time_range.h
 *
 * 	Time Range
 */

#ifndef _NBAPI_VOLTOS_TIME_RANGE_H
#define _NBAPI_VOLTOS_TIME_RANGE_H

#define TIME_RANGE_NAME_SIZE			(32)

enum {
	TIME_RANGE_STATE_UNSPEC			= 0,
	TIME_RANGE_STATE_ACTIVE			= 1,
	TIME_RANGE_STATE_INACTIVE		= 2,
	__TIME_RANGE_STATE_MAX__
};

#endif /* _NBAPI_VOLTOS_TIME_RANGE_H */
