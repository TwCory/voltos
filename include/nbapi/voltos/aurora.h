// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/aurora.h
 *
 *	Aurora 8B/10B link-layer protocol
 */

#ifndef _NBAPI_VOLTOS_AURORA_H
#define _NBAPI_VOLTOS_AURORA_H

enum {
	AURORA_FLOW_TYPE_SIMPLEX	= 0,
	AURORA_FLOW_TYPE_DUPLEX		= 1,
	__AURORA_FLOW_TYPE_MAX__
};

enum {
	AURORA_IF_MODE_FRAMING 		= 1,
	AURORA_IF_MODE_STREAMING 	= 2,
	__AURORA_IF_MODE_MAX__
};

#endif /* _NBAPI_VOLTOS_AURORA_H */
