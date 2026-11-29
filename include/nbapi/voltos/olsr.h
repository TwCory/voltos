// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/olsr.h
 *
 * 	Optimized Link State Routing (OLSR)
 */

#ifndef _NBAPI_VOLTOS_OLSR_H
#define _NBAPI_VOLTOS_OLSR_H

#define OLSR_PORT				698

enum {
	OLSR_MSG_TYPE_UNSPEC			= 0,
	OLSR_MSG_TYPE_HELLO			= 1,
	OLSR_MSG_TYPE_TC			= 2,
	OLSR_MSG_TYPE_MID			= 3,
	OLSR_MSG_TYPE_HNA			= 4,
	__OLSR_MSG_TYPE_MAX__
};


#endif /* _NBAPI_VOLTOS_OLSR_H */
