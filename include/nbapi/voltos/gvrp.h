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
	GVRP_MODE_SLOW_COMPACT 		= 1,
	GVRP_MODE_FAST_COMPACT 		= 2,
	__GVRP_MODE_MAX__
};

#endif /* _NBAPI_VOLTOS_GVRP_H */
