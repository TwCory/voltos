// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/wrr-queue.h
 *
 */

#ifndef _NBAPI_VOLTOS_WRR_QUEUE_H
#define _NBAPI_VOLTOS_WRR_QUEUE_H

#define WRR_QUEUE_NAME_SIZE			(32)

enum {
	WRR_QUEUE_TYPE_UNSPEC 			= 0,
	WRR_QUEUE_TYPE_Bandwidth 		= 1,
	WRR_QUEUE_TYPE_CoS_Map 			= 2,
	WRR_QUEUE_TYPE_DSCP_Map 		= 3,
	WRR_QUEUE_TYPE_Queue_Limit 		= 4,
	WRR_QUEUE_TYPE_Random_Detect 		= 5,
	WRR_QUEUE_TYPE_Threshold		= 6,
	__WRR_QUEUE_TYPE_MAX__
};

#define WRR_QUEUE_TYPE_MAX			(__WRR_QUEUE_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_WRR_QUEUE_H */
