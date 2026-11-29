// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mroute.h
 *
 * 	Multicast Router
 */

#ifndef _NBAPI_VOLTOS_MROUTE_H
#define _NBAPI_VOLTOS_MROUTE_H

enum {
	MROUTE_AF_UNSPEC 		= 0,
	MROUTE_AF_IPv4 			= 1,
	MROUTE_AF_IPv6 			= 2,
	__MROUTE_AF_MAX__
};

enum {
	MROUTE_P_UNSPEC 		= 0,
	MROUTE_P_BGMP 			= 1,
	MROUTE_P_DVMRP 			= 2,
	MROUTE_P_IGMPv2 		= 3,
	MROUTE_P_IGMPv3 		= 4,
	MROUTE_P_MLDv2 			= 5,
	MROUTE_P_mOSPF 			= 6,
	MROUTE_P_MRD 			= 7,
	MROUTE_P_MSDP 			= 8,
	MROUTE_P_PGM 			= 9,
	MROUTE_P_PIM 			= 10,
	__MROUTE_P_MAX__
};

#endif /* _NBAPI_VOLTOS_MROUTE_H */
