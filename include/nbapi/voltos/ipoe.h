// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ipoe.h
 *
 * 	Internet Protocol over Ethernet (IPoE)
 */

#ifndef _NBAPI_VOLTOS_IPOE_H
#define _NBAPI_VOLTOS_IPOE_H

#define IPOE_VERSION		1

enum {
	IPOE_MODE_UNSPEC 	= 0,
#define IPOE_MODE_UNSPEC	IPOE_MODE_UNSPEC
	IPOE_MODE_L2 		= 1,
#define IPOE_MODE_L2		IPOE_MODE_L2
	IPOE_MODE_L3 		= 2,
#define IPOE_MODE_L3		IPOE_MODE_L3
	__IPOE_MODE_MAX__
};

#define IPOE_MODE_MAX		(__IPOE_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IPOE_H */
