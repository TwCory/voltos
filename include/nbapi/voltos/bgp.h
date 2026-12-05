// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bgp.h
 *
 * 	Border Gateway Protocol (BGP)
 */

#ifndef _NBAPI_VOLTOS_BGP_H
#define _NBAPI_VOLTOS_BGP_H

#define BGP_PORT		179
#define BGP_VERSION		4

enum {
	BGP_AFI_UNSPEC,
	BGP_AFI_IPV4,
	BGP_AFI_IPV6,
	BGP_AFI_L2VPN,
	BGP_AFI_NSAP,
	BGP_AFI_VPNV4,
	BGP_AFI_VPNV6,
};

#endif /* _NBAPI_VOLTOS_BGP_H */
