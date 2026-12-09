// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/gre.h
 *
 * 	Generic Routing Encapsulation (GRE)
 */

#ifndef _NBAPI_VOLTOS_GRE_H
#define _NBAPI_VOLTOS_GRE_H

#include <voltos/types.h>

#define GRE_ETHERTYPE			0xB7EA
#define GRE_PROTOCOL			47

enum {
	GRE_TYPE_UNSPEC 		= 0x0000,
	GRE_TYPE_SNA 			= 0x0004,
	GRE_TYPE_ISO 			= 0x00FE,
	GRE_TYPE_PUP 			= 0x0200,
	GRE_TYPE_XNS 			= 0x0600,
	GRE_TYPE_IPV4 			= 0x0800,
	GRE_TYPE_CHAOS 			= 0x0804,
	GRE_TYPE_ARP 			= 0x0806,
	GRE_TYPE_FR_ARP 		= 0x0808,
	GRE_TYPE_VINES 			= 0x0BAD,
	GRE_TYPE_VINES_ECHO 		= 0x0BAE,
	GRE_TYPE_VINES_LOOPBACK 	= 0x0BAF,
	GRE_TYPE_DECNET 		= 0x6003,
	GRE_TYPE_TE_BRIDGE 		= 0x6558,
	GRE_TYPE_RAW_FR 		= 0x6559,
	GRE_TYPE_APOLLO 		= 0x8019,
	GRE_TYPE_ETHERTALK 		= 0x809B,
	GRE_TYPE_IPX 			= 0x8137,
	GRE_TYPE_IPV6			= 0x86DD,
	GRE_TYPE_IPCOMP 		= 0x876B,
	GRE_TYPE_ASN 			= 0x876C,
	GRE_TYPE_SECURE_DATA 		= 0x876D,
	__GRE_TYPE_MAX__

};

enum {
	GRE_VERSION_BASE 		= 0,
	GRE_VERSION_ENHANCED 		= 1,
	__GRE_VERSION_MAX__
};

struct gre_base_hdr {
	__net16 			flags;
	__net16 			proto;
} __attribute__ ((packed));

struct gre_full_hdr {
	struct gre_base_hdr 		fixed_hdr;
	__csum16 			chksum;
	__net16				rsrvd0;
	__net32				key;
	__net32				seqno;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_GRE_H */
