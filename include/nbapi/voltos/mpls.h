// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mpls.h
 *
 * 	Multi-Protocol Label Switching (MPLS)
 */

#ifndef _NBAPI_VOLTOS_MPLS_H
#define _NBAPI_VOLTOS_MPLS_H

#include <voltos/socket.h>
#include <voltos/types.h>

#define MPLS_UC_ETHERTYPE		0x8847
#define MPLS_MC_ETHERTYPE		0x8848

struct mpls_shim_hdr {
	__u32	label:20,
		exp:3,
		bos:1,
		ttl:8;
};

struct sockaddr_mpls {
	__kernel_sa_family_t 		smpls_family;
	__net32				smpls_label;
};

#endif /* _NBAPI_VOLTOS_MPLS_H */
