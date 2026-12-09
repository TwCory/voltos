// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/eigrp.h
 *
 * 	Enhanced Interior Gateway Routing Protocol (EIGRP)
 */

#ifndef _NBAPI_VOLTOS_EIGRP_H
#define _NBAPI_VOLTOS_EIGRP_H

#define EIGRP_PROTOCOL					88

enum {
	EIGRP_INSTANCE_CLASSIC 				= 0,
	EIGRP_INSTANCE_NAMED 				= 1,
	__EIGRP_INSTANCE_MAX__
};

enum {
	EIGRP_AFI_UNSPEC 				= 0,
#define EIGRP_AFI_UNSPEC				EIGRP_AFI_UNSPEC
	EIGRP_AFI_IPV4_UNICAST 				= 1,
#define EIGRP_AFI_IPV4_UNICAST				EIGRP_AFI_IPV4_UNICAST
	EIGRP_AFI_IPV6_UNICAST 				= 2,
#define EIGRP_AFI_IPV6_UNICAST				EIGRP_AFI_IPV6_UNICAST
	__EIGRP_AFI_MAX__
};

#define EIGRP_AFI_MAX					(__EIGRP_AFI_MAX__ - 1)

enum {
	EIGRP_SFI_UNSPEC 				= 0,
#define EIGRP_SFI_UNSPEC				EIGRP_SFI_UNSPEC
	EIGRP_SFI_COMMON 				= 1,
#define EIGRP_SFI_COMMON				EIGRP_SFI_COMMON
	EIGRP_SFI_IPV4 					= 2,
#define EIGRP_SFI_IPV4					EIGRP_SFI_IPV4
	EIGRP_SFI_IPV6 					= 3,
#define EIGRP_SFI_IPV6					EIGRP_SFI_IPV6
	__EIGRP_SFI_MAX__
};

#define EIGRP_SFI_MAX					(__EIGRP_SFI_MAX__ - 1)

enum {
	EIGRP_AUTH_TYPE_NONE 				= 0,
	EIGRP_AUTH_TYPE_MD5 				= 1,
	EIGRP_AUTH_TYPE_HMAC_SHA256 			= 2,
	__EIGRP_AUTH_TYPE_MAX__
};

enum {
	EIGRP_ORIG_TYPE_UNSPEC 				= 0,
	EIGRP_ORIG_TYPE_CONNECTED 			= 1,
	EIGRP_ORIG_TYPE_REDISTRIBUTED_STATIC 		= 2,
	EIGRP_ORIG_TYPE_REDISTRIBUTED_CONNECTED	 	= 3,
	EIGRP_ORIG_TYPE_REDISTRIBUTED 			= 4,
	EIGRP_ORIG_TYPE_VPNV4 				= 5,
	EIGRP_ORIG_TYPE_SUMMARY 			= 6,
	EIGRP_ORIG_TYPE_DUMMY 				= 7,
	EIGRP_ORIG_TYPE_EIGRP 				= 8,
	EIGRP_ORIG_TYPE_VPNV6 				= 9,
	EIGRP_ORIG_TYPE_COUNT 				= 10,
	__EIGRP_ORIG_TYPE_MAX__
};

struct eigrp_hdr {
	__u8 version;
	__u8 opcode;
	__csum16 chksum;
	__u32 flags;
	__u32 seqno;
	__u32 ackno;
	__u16 vrid;
	__u16 asnum;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_EIGRP_H */
