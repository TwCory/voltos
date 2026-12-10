// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/pnni.h
 *
 * 	Private Network-to-Network Interface (PNNI)
 */

#ifndef _NBAPI_VOLTOS_PNNI_H
#define _NBAPI_VOLTOS_PNNI_H

#define PNNI_PROTOCOL			102
#define PNNI_VERSION			1

enum {
	PNNI_AFI_UNSPEC			= 0,
#define PNNI_AFI_UNSPEC			PNNI_AFI_UNSPEC
	PNNI_AFI_IPV4_UNICAST		= 1,
#define PNNI_AFI_IPV4_UNICAST		PNNI_AFI_IPV4_UNICAST
	PNNI_AFI_IPV6_UNICAST		= 2,
#define PNNI_AFI_IPV6_UNICAST		PNNI_AFI_IPV6_UNICAST
	__PNNI_AFI_MAX__
};

#define PNNI_AFI_MAX			(__PNNI_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_PNNI_H */
