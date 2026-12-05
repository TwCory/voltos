// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/control-plane.h
 *
 * 	Control Plane Services
 */

#ifndef _NBAPI_VOLTOS_CONTROL_PLANE_H
#define _NBAPI_VOLTOS_CONTROL_PLANE_H

enum {
	CP_FEATURE_UNSPEC			= 0,
	CP_FEATURE_PORT_FILTER			= 1,
	__CP_FEATURE_MAX__
};

enum {
	CP_TRAFFIC_CLASS_UNSPEC			= 0,
	CP_TRAFFIC_CLASS_COFP_EXCEPTION		= 1,
	CP_TRAFFIC_CLASS_HOST			= 2,
	CP_TRAFFIC_CLASS_TRANSIT		= 3,
	__CP_TRAFFIC_CLASS_MAX__
};

struct cp_traffic_stats {
	__u32 pkt_processed;
	__u32 pkt_dropped;
	__u32 pkt_errors;
};

#endif /* _NBAPI_VOLTOS_CONTROL_PLANE_H */
