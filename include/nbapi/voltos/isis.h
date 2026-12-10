// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/isis.h
 *
 * 	Intermediate System to Intermediate System (IS-IS) rout(e)ing protocol
 */

#ifndef _NBAPI_VOLTOS_ISIS_H
#define _NBAPI_VOLTOS_ISIS_H

#define ISIS_ETHERTYPE			0x22F4
#define ISIS_PROTOCOL			124

enum {
	ISIS_AFI_UNSPEC			= 0,
#define ISIS_AFI_UNSPEC			ISIS_AFI_UNSPEC
	ISIS_AFI_IPV4_UNICAST		= 1,
#define ISIS_AFI_IPV4_UNICAST		ISIS_AFI_IPV4_UNICAST
	ISIS_AFI_IPV6_UNICAST		= 2,
#define ISIS_AFI_IPV6_UNICAST		ISIS_AFI_IPV6_UNICAST
	__ISIS_AFI_MAX__
};

#define ISIS_AFI_MAX			(__ISIS_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ISIS_H */
