// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/timerfd.h
 *
 */

#ifndef _NBAPI_VOLTOS_TIMERFD_H
#define _NBAPI_VOLTOS_TIMERFD_H

enum {
	TFD_TIMER_ABSTIME		= (1 << 0),
#define TFD_TIMER_ABSTIME		TFD_TIMER_ABSTIME
	TFD_TIMER_CANCEL_ON_SET		= (1 << 1),
#define TFD_TIMER_CANCEL_ON_SET		TFD_TIMER_CANCEL_ON_SET
	TFD_CLOEXEC			= (1 << 2),
#define TFD_CLOEXEC			TFD_CLOEXEC
	TFD_NONBLOCK			= (1 << 3),
#define TFD_NONBLOCK			TFD_NONBLOCK
};

#endif /* _NBAPI_VOLTOS_TIMERFD_H */
