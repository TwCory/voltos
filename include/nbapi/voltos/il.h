// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/il.h
 *
 *	Internet Link (IL) protocol
 */

#ifndef _NBAPI_VOLTOS_IL_H
#define _NBAPI_VOLTOS_IL_H

#define IL_PROTOCOL	40

struct il_hdr {
	__u8 			vihl;
	__u8 			tos;
	__net16 		length;
	__net16 		id;
	__net16			frag;
	__u8 			ttl;
	__u8 			proto;
	__csum16 		cksum;
	__net32			src;
	__net32			dst;
	__csum16		ilsum;
	__net16			illen;
	__u8			iltype;
	__u8			ilspec;
	__net16			ilsrc;
	__net16			ildst;
	__net32			ilid;
	__net32			ilack;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_IL_H */
