// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ahcp.h
 *
 * 	Ad Hoc Configuration Protocol (AHCP)
 */

#ifndef _NBAPI_VOLTOS_AHCP_H
#define _NBAPI_VOLTOS_AHCP_H

#define AHCP_VERSION				1

enum {
	AHCP_MSG_TYPE_DISCOVER			= 0,
#define AHCP_MSG_TYPE_DISCOVER			AHCP_MSG_TYPE_DISCOVER
	AHCP_MSG_TYPE_OFFER			= 1,
#define AHCP_MSG_TYPE_OFFER			AHCP_MSG_TYPE_OFFER
	AHCP_MSG_TYPE_REQUEST			= 2,
#define AHCP_MSG_TYPE_REQUEST			AHCP_MSG_TYPE_REQUEST
	AHCP_MSG_TYPE_ACK			= 3,
#define AHCP_MSG_TYPE_ACK			AHCP_MSG_TYPE_ACK
	AHCP_MSG_TYPE_NACK			= 4,
#define AHCP_MSG_TYPE_NACK			AHCP_MSG_TYPE_NACK
	AHCP_MSG_TYPE_RELEASE			= 5,
#define AHCP_MSG_TYPE_RELEASE			AHCP_MSG_TYPE_RELEASE
	__AHCP_MSG_TYPE_MAX__
};

#define AHCP_MSG_TYPE_MAX			(__AHCP_MSG_TYPE_MAX__ - 1)

enum {
	AHCP_OPTION_Pad 			= 0,
#define AHCP_OPTION_Pad				AHCP_OPTION_Pad
	AHCP_OPTION_Mandatory 			= 1,
#define AHCP_OPTION_Mandatory			AHCP_OPTION_Mandatory
	AHCP_OPTION_Origin_Time 		= 2,
#define AHCP_OPTION_Origin_Time			AHCP_OPTION_Origin_Time
	AHCP_OPTION_Expires 			= 3,
#define AHCP_OPTION_Expires			AHCP_OPTION_Expires
	AHCP_OPTION_My_IPv6_Address 		= 4,
#define AHCP_OPTION_My_IPv6_Address		AHCP_OPTION_My_IPv6_Address
	AHCP_OPTION_My_IPv4_Address 		= 5,
#define AHCP_OPTION_My_IPv4_Address		AHCP_OPTION_My_IPv4_Address
	AHCP_OPTION_IPv6_Prefix 		= 6,
#define AHCP_OPTION_IPv6_Prefix			AHCP_OPTION_IPv6_Prefix
	AHCP_OPTION_IPv4_Prefix 		= 7,
#define AHCP_OPTION_IPv4_Prefix			AHCP_OPTION_IPv4_Prefix
	AHCP_OPTION_IPv6_Address 		= 8,
#define AHCP_OPTION_IPv6_Address		AHCP_OPTION_IPv6_Address
	AHCP_OPTION_IPv4_Address 		= 9,
#define AHCP_OPTION_IPv4_Address		AHCP_OPTION_IPv4_Address
	AHCP_OPTION_IPv6_Prefix_Delegation 	= 10,
#define AHCP_OPTION_IPv6_Prefix_Delegation	AHCP_OPTION_IPv6_Prefix_Delegation
	AHCP_OPTION_IPv4_Prefix_Delegation 	= 11,
#define AHCP_OPTION_IPv4_Prefix_Delegation	AHCP_OPTION_IPv4_Prefix_Delegation
	AHCP_OPTION_Name_Server 		= 12,
#define AHCP_OPTION_Name_Server			AHCP_OPTION_Name_Server
	AHCP_OPTION_NTP_Server 			= 13,
#define AHCP_OPTION_NTP_Server			AHCP_OPTION_NTP_Server
	__AHCP_OPTION_MAX__
};

#define AHCP_OPTION_MAX				(__AHCP_OPTION_MAX__ - 1)

struct ahcp_pkt {

};

#endif /* _NBAPI_VOLTOS_AHCP_H */
