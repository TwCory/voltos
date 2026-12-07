// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dvmrp.h
 *
 * 	Distance Vector Multicast Routing Protocol (DVMRP)
 */

#ifndef _NBAPI_VOLTOS_DVMRP_H
#define _NBAPI_VOLTOS_DVMRP_H

enum {
	DVMRP_CMD_NULL 			= 0,
#define DVMRP_CMD_NULL			DVMRP_CMD_NULL
	DVMRP_CMD_AFI 			= 2,
#define DVMRP_CMD_AFI			DVMRP_CMD_AFI
	DVMRP_CMD_SUBNET_MASK 		= 3,
#define DVMRP_CMD_SUBNET_MASK		DVMRP_CMD_SUBNET_MASK
	DVMRP_CMD_METRIC 		= 4,
#define DVMRP_CMD_METRIC		DVMRP_CMD_METRIC
	DVMRP_CMD_FLAGS0 		= 5,
#define DVMRP_CMD_FLAGS0		DVMRP_CMD_FLAGS0
	DVMRP_CMD_INFINITY 		= 6,
#define DVMRP_CMD_INFINITY		DVMRP_CMD_INFINITY
	DVMRP_CMD_DA 			= 7,
#define DVMRP_CMD_DA			DVMRP_CMD_DA
	DVMRP_CMD_RDA 			= 8,
#define DVMRP_CMD_RDA			DVMRP_CMD_RDA
	DVMRP_CMD_NMR 			= 9,
#define DVMRP_CMD_NMR			DVMRP_CMD_NMR
	DVMRP_CMD_NMR_CANCEL 		= 10,
#define DVMRP_CMD_NMR_CANCEL		DVMRP_CMD_NMR_CANCEL
	__DVMRP_CMD_MAX__
};

#define DVMRP_CMD_MAX			(__DVMRP_CMD_MAX__ - 1)

struct dvmrp_igmp_hdr {
	__u8					version:4,
						type:4;
	__u8				subtype;
	__csum16			checksum;
};

#endif /* _NBAPI_VOLTOS_DVMRP_H */
