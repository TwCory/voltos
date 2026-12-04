// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ila.h
 *
 *	Identifier-Locator Address (ILA)
 */

#ifndef _NBAPI_VOLTOS_ILA_H
#define _NBAPI_VOLTOS_ILA_H

enum {
	ILA_ADDR_TYPE_IID			= 0,
	ILA_ADDR_TYPE_LUID			= 1,
	ILA_ADDR_TYPE_Virtual_IPv4		= 2,
	ILA_ADDR_TYPE_Virtual_Unicast_IPv6	= 3,
	ILA_ADDR_TYPE_Virtual_Multicast_IPv6	= 4,
	ILA_ADDR_TYPE_Non_Local			= 5,
	ILA_ADDR_TYPE_Use_Format		= 32,
	__ILA_ADDR_TYPE_MAX__
};

enum {
	ILA_CHECKSUM_TYPE_Adjust_Transport	= 0,
	ILA_CHECKSUM_TYPE_Neutral_Map		= 1,
	ILA_CHECKSUM_TYPE_No_Action		= 2,
	ILA_CHECKSUM_TYPE_Neutral_Map_Auto	= 3,
	__ILA_CHECKSUM_TYPE_MAX__
};

enum {
	ILA_HOOK_Route_Input 			= 0,
	ILA_HOOK_Route_Output 			= 1,
	__ILA_HOOK_MAX__
};

#endif /* _NBAPI_VOLTOS_ILA_H */
