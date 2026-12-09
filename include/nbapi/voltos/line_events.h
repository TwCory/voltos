// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/line_events.h
 *
 * 	Terminal/CLI Lines
 */

#ifndef _NBAPI_VOLTOS_LINE_EVENTS_H
#define _NBAPI_VOLTOS_LINE_EVENTS_H

enum {
	LINE_EVENT_TYPE_UNSPEC 		= 0,
	LINE_EVENT_TYPE_TO_BUSY 	= 1,
	LINE_EVENT_TYPE_TO_FREE 	= 2,
	__LINE_EVENT_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_LINE_EVENTS_H */
