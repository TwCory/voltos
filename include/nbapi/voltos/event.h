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
	EVENT_FLAG_CLEAR 	= (1 << 1),
	EVENT_FLAG_RECEIPT 	= (1 << 2),
	EVENT_FLAG_DISPATCH 	= (1 << 3),
	EVENT_FLAG_SYSTEM 	= (1 << 4),
	EVENT_FLAG_DROP 	= (1 << 5),
};

#endif /* _NBAPI_VOLTOS_EVENT_H */
