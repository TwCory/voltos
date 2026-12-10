// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/flow.h
 *
 * 	NetFlow
 */

#ifndef _NBAPI_VOLTOS_FLOW_H
#define _NBAPI_VOLTOS_FLOW_H

#define FLOW_VERSION			1

#define FLOW_NAME_SIZE			(32)
#define FLOW_EXPORT_NAME_SIZE		(32)

enum {
	FLOW_FLAG_AOR			= (1 << 0),
#define FLOW_FLAG_AOR			FLOW_FLAG_AOR
};

#endif /* _NBAPI_VOLTOS_FLOW_H */
