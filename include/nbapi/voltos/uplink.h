// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/uplink.h
 *
 *	Uplink Auto Config (UAC) feature
 */

#ifndef _NBAPI_VOLTOS_UPLINK_H
#define _NBAPI_VOLTOS_UPLINK_H

#define UAC_VERSION			1

enum {
	UAC_ADDR_TYPE_NONE 		= 0,
#define UAC_ADDR_TYPE_NONE		UAC_ADDR_TYPE_NONE
	UAC_ADDR_TYPE_IPV4 		= 1,
#define UAC_ADDR_TYPE_IPV4		UAC_ADDR_TYPE_IPV4
	UAC_ADDR_TYPE_IPV6 		= 2,
#define UAC_ADDR_TYPE_IPV6		UAC_ADDR_TYPE_IPV6
	__UAC_ADDR_TYPE_MAX__
};

#define UAC_ADDR_TYPE_MAX		(__UAC_ADDR_TYPE_MAX__ - 1)

enum {
	UAC_SCORE_
};

#endif /* _NBAPI_VOLTOS_UPLINK_H */
