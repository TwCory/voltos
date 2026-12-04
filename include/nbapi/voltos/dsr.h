// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dsr.h
 *
 * 	Dynamic Source Routing (DSR) protocol
 */

#ifndef _NBAPI_VOLTOS_DSR_H
#define _NBAPI_VOLTOS_DSR_H

#define DSR_PROTOCOL			48

enum {
	DSR_AFI_UNSPEC			= 0,
	DSR_AFI_IPv4_Unicast		= 1,
	DSR_AFI_IPv6_Unicast		= 2,
	__DSR_AFI_MAX__
};

#endif /* _NBAPI_VOLTOS_DSR_H */
