// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/icc.h
 *
 * 	Interface Controller Card (ICC)
 */

#ifndef _NBAPI_VOLTOS_ICC_H
#define _NBAPI_VOLTOS_ICC_H

#define ICC_CLASS_ID_MIN	0
#define ICC_CLASS_ID_MAX	100

enum {
	ICC_CLASS_RPC		= 2,
	ICC_CLASS_MSG		= 3,
	ICC_CLASS_L3MGR		= 5,
	ICC_CLASS_TCAM_API	= 13,
	__ICC_CLASS_MAX__
};

struct icc_class_stats {
	__u32 			pending;
	__u32 			max_pending;
	__u32 			total_sent;
};

#endif /* _NBAPI_VOLTOS_ICC_H */
