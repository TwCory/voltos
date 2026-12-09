// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/carp.h
 *
 * 	Common Address Redundancy Protocol (CARP)
 */

#ifndef _NBAPI_VOLTOS_CARP_H
#define _NBAPI_VOLTOS_CARP_H

#include <voltos/types.h>

#define CARP_PROTOCOL		112
#define CARP_TTL		255

#define CARP_ADVSKEW_MAX	240

struct carp_hdr {
	__u8 				version:4,
					type:4;
	__u8 			vhid;
	__u8 			advskew;
	__u8 			authlen;
	__u8 			pad1;
	__u8 			advbase;
	__csum16 		chksum;
	__net32 		counter1;
	__net32 		counter2;
	unsigned char 		hmac[20];
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_CARP_H */
