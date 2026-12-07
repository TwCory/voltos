// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/eigrp.h
 *
 * 	Enhanced Interior Gateway Routing Protocol (EIGRP)
 */

#ifndef _NBAPI_VOLTOS_EIGRP_H
#define _NBAPI_VOLTOS_EIGRP_H

#define EIGRP_PROTOCOL			88

enum {
	EIGRP_AFI_UNSPEC 		= 0,
#define EIGRP_AFI_UNSPEC		EIGRP_AFI_UNSPEC
	EIGRP_AFI_IPV4_UNICAST 		= 1,
#define EIGRP_AFI_IPV4_UNICAST		EIGRP_AFI_IPV4_UNICAST
	EIGRP_AFI_IPV6_UNICAST 		= 2,
#define EIGRP_AFI_IPV6_UNICAST		EIGRP_AFI_IPV6_UNICAST
	__EIGRP_AFI_MAX__
};

#define EIGRP_AFI_MAX			(__EIGRP_AFI_MAX__ - 1)

enum {
	EIGRP_SFI_UNSPEC 		= 0,
#define EIGRP_SFI_UNSPEC		EIGRP_SFI_UNSPEC
	EIGRP_SFI_COMMON 		= 1,
#define EIGRP_SFI_COMMON		EIGRP_SFI_COMMON
	EIGRP_SFI_IPV4 			= 2,
#define EIGRP_SFI_IPV4			EIGRP_SFI_IPV4
	EIGRP_SFI_IPV6 			= 3,
#define EIGRP_SFI_IPV6			EIGRP_SFI_IPV6
	__EIGRP_SFI_MAX__
};

#define EIGRP_SFI_MAX			(__EIGRP_SFI_MAX__ - 1)

enum {
	EIGRP_AUTH_TYPE_
};

enum {
	EIGRP_ORIGIN_TYPE_
};

struct eigrp_hdr {
	__u8 version;
	__u8 opcode;
	__csum16 checksum;
	__u32 flags;
	__u32 seqno;
	__u32 ackno;
	__u16 vrid;
	__u16 asn;
};

#endif /* _NBAPI_VOLTOS_EIGRP_H */
