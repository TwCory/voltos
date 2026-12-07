// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ospf.h
 *
 * 	Open Shortest Path First (OSPF)
 */

#ifndef _NBAPI_VOLTOS_OSPF_H
#define _NBAPI_VOLTOS_OSPF_H

enum {
	OSPF_AFI_UNSPEC 		= 0,
#define OSPF_AFI_UNSPEC			OSPF_AFI_UNSPEC
	OSPF_AFI_IPV4_UNICAST 		= 1,
#define OSPF_AFI_IPV4_UNICAST		OSPF_AFI_IPV4_UNICAST
	__OSPF_AFI_MAX__
};

#define OSPF_AFI_MAX			(__OSPF_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_OSPF_H */
