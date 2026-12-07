// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/gre.h
 *
 * 	Generic Routing Encapsulation (GRE)
 */

#ifndef _NBAPI_VOLTOS_GRE_H
#define _NBAPI_VOLTOS_GRE_H

#define GRE_ETHERTYPE			0xB7EA
#define GRE_PROTOCOL			47

enum {
	GRE_TYPE_
};

enum {
	GRE_VERSION_
};

struct gre_base_hdr {
	__net16 			flags;
	__net16 			protocol;
} __attribute__ ((packed));

struct gre_full_hdr {
	struct gre_base_hdr 		fixed_header;
	__csum16 			checksum;
	__net16				reserved0;
	__net32				key;
	__net32				sequence;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_GRE_H */
