// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/babel.h
 *
 * 	Babel routing protocol
 */

#ifndef _NBAPI_VOLTOS_BABEL_H
#define _NBAPI_VOLTOS_BABEL_H

#define BABEL_INFINITY				0xFFFF
#define BABEL_MAGIC				42
#define BABEL_PORT				6696
#define BABEL_VERSION				2

enum {
	BABEL_TLV_Pad1				= 0,
#define BABEL_TLV_Pad1				BABEL_TLV_Pad1
	BABEL_TLV_PadN				= 1,
#define BABEL_TLV_PadN				BABEL_TLV_PadN
	BABEL_TLV_Acknowledge_Request		= 2,
#define BABEL_TLV_Acknowledge_Request		BABEL_TLV_Acknowledge_Request
	BABEL_TLV_Acknowledge			= 3,
#define BABEL_TLV_Acknowledge			BABEL_TLV_Acknowledge
	BABEL_TLV_Hello				= 4,
#define BABEL_TLV_Hello				BABEL_TLV_Hello
	BABEL_TLV_IHU				= 5,
#define BABEL_TLV_IHU				BABEL_TLV_IHU
	BABEL_TLV_Router_ID			= 6,
#define BABEL_TLV_Router_ID			BABEL_TLV_Router_ID
	BABEL_TLV_Next_Hop			= 7,
#define BABEL_TLV_Next_Hop			BABEL_TLV_Next_Hop
	BABEL_TLV_Update			= 8,
#define BABEL_TLV_Update			BABEL_TLV_Update
	BABEL_TLV_Route_Request			= 9,
#define BABEL_TLV_Route_Request			BABEL_TLV_Route_Request
	BABEL_TLV_SeqNo_Request			= 10,
#define BABEL_TLV_SeqNo_Request			BABEL_TLV_SeqNo_Request
	BABEL_TLV_TS_PC				= 11,
#define BABEL_TLV_TS_PC				BABEL_TLV_TS_PC
	BABEL_TLV_HMAC				= 12,
#define BABEL_TLV_HMAC				BABEL_TLV_HMAC
	BABEL_TLV_MAC				= 16,
#define BABEL_TLV_MAC				BABEL_TLV_MAC
	BABEL_TLV_PC				= 17,
#define BABEL_TLV_PC				BABEL_TLV_PC
	BABEL_TLV_Challenge_Request		= 18,
#define BABEL_TLV_Challenge_Request		BABEL_TLV_Challenge_Request
	BABEL_TLV_Challenge_Reply		= 19,
#define BABEL_TLV_Challenge_Reply		BABEL_TLV_Challenge_Reply
	__BABEL_TLV_MAX__
};

#define BABEL_TLV_MAX				(__BABEL_TLV_T_MAX__ - 1)

enum {
	BABEL_SUBTLV_Pad1			= 0,
#define BABEL_SUBTLV_Pad1			BABEL_SUBTLV_Pad1
	BABEL_SUBTLV_PadN			= 1,
#define BABEL_SUBTLV_PadN			BABEL_SUBTLV_PadN
	BABEL_SUBTLV_Diversity			= 2,
#define BABEL_SUBTLV_Diversity			BABEL_SUBTLV_Diversity
	BABEL_SUBTLV_Timestamp			= 3,
#define BABEL_SUBTLV_Timestamp			BABEL_SUBTLV_Timestamp
	BABEL_SUBTLV_Source_Prefix		= 128,
#define BABEL_SUBTLV_Source_Prefix		BABEL_SUBTLV_Source_Prefix
	__BABEL_SUBTLV_MAX__
};

#define BABEL_SUBTLV_MAX			(__BABEL_SUBTLV_MAX__ - 1)

enum {
	BABEL_UPDATE_FLAG_Default_Prefix	= (1 << 0),
#define BABEL_UPDATE_FLAG_Default_Prefix	BABEL_UPDATE_FLAG_Default_Prefix
	BABEL_UPDATE_FLAG_Default_Router_ID	= (1 << 1),
#define BABEL_UPDATE_FLAG_Default_Router_ID	BABEL_UPDATE_FLAG_Default_Router_ID
};

enum {
	BABEL_AE_Wildcard			= 0,
#define BABEL_AE_Wildcard			BABEL_AE_Wildcard
	BABEL_AE_IPv4_Address			= 1,
#define BABEL_AE_IPv4_Address			BABEL_AE_IPv4_Address
	BABEL_AE_IPv6_Address			= 2,
#define BABEL_AE_IPv6_Address			BABEL_AE_IPv6_Address
	BABEL_AE_Link_Local_IPv6_Address	= 3,
#define BABEL_AE_Link_Local_IPv6_Address	BABEL_AE_Link_Local_IPv6_Address
	BABEL_AE_v4_via_v6			= 4,
#define BABEL_AE_v4_via_v6			BABEL_AE_v4_via_v6
	__BABEL_AE_MAX__
};

#define BABEL_AE_MAX				(__BABEL_AE_MAX__ - 1)

enum {
	BABEL_HELLO_FLAG_Unicast		= (1 << 0),
#define BABEL_HELLO_FLAG_Unicast		BABEL_HELLO_FLAG_Unicast
};

enum {
	BABEL_AFI_UNSPEC			= 0,
#define BABEL_AFI_UNSPEC			BABEL_AFI_UNSPEC
	BABEL_AFI_IPV4_UNICAST			= 1,
#define BABEL_AFI_IPV4_UNICAST			BABEL_AFI_IPV4_UNICAST
	BABEL_AFI_IPV6_UNICAST			= 2,
#define BABEL_AFI_IPV6_UNICAST			BABEL_AFI_IPV6_UNICAST
	__BABEL_AFI_MAX__
};

#define BABEL_AFI_MAX				(__BABEL_AFI_MAX__ - 1)

struct babel_hdr {
	__u8 					magic;
	__u8 					version;
	__net16 				body_length;
};

#endif /* _NBAPI_VOLTOS_BABEL_H */
