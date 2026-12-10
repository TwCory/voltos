// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/macff.h
 *
 *	MAC Forced Forwarding (MACFF) feature
 */

#ifndef _NBAPI_VOLTOS_MACFF_H
#define _NBAPI_VOLTOS_MACFF_H

#define MACFF_VERSION			1

enum {
	MACFF_METHOD_UNSPEC 		= 0,
#define MACFF_METHOD_UNSPEC		MACFF_METHOD_UNSPEC
	MACFF_METHOD_DHCP_SNOOPING 	= 1,
#define MACFF_METHOD_DHCP_SNOOPING	MACFF_METHOD_DHCP_SNOOPING
	__MACFF_METHOD_MAX__
};

#define MACFF_METHOD_MAX		(__MACFF_METHOD_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_MACFF_H */
