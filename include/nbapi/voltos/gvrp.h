// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/gvrp.h
 *
 * 	Generic VLAN Registration Protocol (GVRP)
 */

#ifndef _NBAPI_VOLTOS_GVRP_H
#define _NBAPI_VOLTOS_GVRP_H

#define GVRP_ETHERTYPE			0x0000

enum {
	GVRP_MODE_UNSPEC 		= 0,
#define GVRP_MODE_UNSPEC		GVRP_MODE_UNSPEC
	GVRP_MODE_SLOW_COMPACT 		= 1,
#define GVRP_MODE_SLOW_COMPACT		GVRP_MODE_SLOW_COMPACT
	GVRP_MODE_FAST_COMPACT 		= 2,
#define GVRP_MODE_FAST_COMPACT		GVRP_MODE_FAST_COMPACT
	__GVRP_MODE_MAX__
};

#define GVRP_MODE_MAX			(__GVRP_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_GVRP_H */
