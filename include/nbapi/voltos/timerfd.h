// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/timerfd.h
 *
 */

#ifndef _NBAPI_VOLTOS_TIMERFD_H
#define _NBAPI_VOLTOS_TIMERFD_H

enum {
	TFD_TIMER_ABSTIME		= (1 << 0),
	TFD_TIMER_CANCEL_ON_SET		= (1 << 1),
	TFD_CLOEXEC			= (1 << 2),
	TFD_NONBLOCK			= (1 << 3),
};

#endif /* _NBAPI_VOLTOS_TIMERFD_H */
