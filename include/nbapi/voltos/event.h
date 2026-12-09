// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/event.h
 *
 * 	Event handler definitions
 */

#ifndef _NBAPI_VOLTOS_EVENT_H
#define _NBAPI_VOLTOS_EVENT_H

typedef unsigned int 		__kernel_event_id_t;

enum {
	EVENT_FLAG_ONESHOT 	= (1 << 0),
#define EVENT_FLAG_ONESHOT	EVENT_FLAG_ONESHOT
	EVENT_FLAG_CLEAR 	= (1 << 1),
#define EVENT_FLAG_CLEAR	EVENT_FLAG_CLEAR
	EVENT_FLAG_RECEIPT 	= (1 << 2),
#define EVENT_FLAG_RECEIPT	EVENT_FLAG_RECEIPT
	EVENT_FLAG_DISPATCH 	= (1 << 3),
#define EVENT_FLAG_DISPATCH	EVENT_FLAG_DISPATCH
	EVENT_FLAG_SYSTEM 	= (1 << 4),
#define EVENT_FLAG_SYSTEM	EVENT_FLAG_SYSTEM
	EVENT_FLAG_DROP 	= (1 << 5),
#define EVENT_FLAG_DROP		EVENT_FLAG_DROP
};

#endif /* _NBAPI_VOLTOS_EVENT_H */
