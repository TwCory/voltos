// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mroute.h
 *
 * 	Multicast Router
 */

#ifndef _NBAPI_VOLTOS_MROUTE_H
#define _NBAPI_VOLTOS_MROUTE_H

enum {
	MROUTE_AF_UNSPEC = 0,
	MROUTE_AF_IPv4 = 1,
	MROUTE_AF_IPv6 = 2,
	__MROUTE_AF_MAX__
};

enum {
	MROUTE_P_UNSPEC = 0,
	MROUTE_P_BGMP = 1,
	MROUTE_P_DVMRP = 2,
	MROUTE_P_IGMP = 3,
	MROUTE_P_MLD = 4,
	MROUTE_P_MOSPF = 5,
	MROUTE_P_MRD = 6,
	MROUTE_P_MSDP = 7,
	MROUTE_P_PGM = 8,
	MROUTE_P_PIM = 9,
	__MROUTE_P_MAX__
};

#endif /* _NBAPI_VOLTOS_MROUTE_H */
