// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/pnni.h
 *
 * 	Private Network-to-Network Interface (PNNI)
 */

#ifndef _NBAPI_VOLTOS_PNNI_H
#define _NBAPI_VOLTOS_PNNI_H

#define PNNI_PROTOCOL			102

enum {
	PNNI_AFI_UNSPEC			= 0,
	PNNI_AFI_IPV4_UNICAST		= 1,
	PNNI_AFI_IPV6_UNICAST		= 2,
	__PNNI_AFI_MAX__
};

#endif /* _NBAPI_VOLTOS_PNNI_H */
