// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dsr.h
 *
 * 	Dynamic Source Routing (DSR) protocol
 */

#ifndef _NBAPI_VOLTOS_DSR_H
#define _NBAPI_VOLTOS_DSR_H

#define DSR_PROTOCOL					48

enum {
	DSR_OPTION_PadN					= 0,
#define DSR_OPTION_PadN					DSR_OPTION_PadN
	DSR_OPTION_Route_Request			= 1,
#define DSR_OPTION_Route_Request			DSR_OPTION_Route_Request
	DSR_OPTION_Route_Reply				= 2,
#define DSR_OPTION_Route_Reply				DSR_OPTION_Route_Reply
	DSR_OPTION_Route_Error				= 3,
#define DSR_OPTION_Route_Error				DSR_OPTION_Route_Error
	DSR_OPTION_Acknowledgement			= 32,
#define DSR_OPTION_Acknowledgement			DSR_OPTION_Acknowledgement
	DSR_OPTION_Source_Route				= 96,
#define DSR_OPTION_Source_Route				DSR_OPTION_Source_Route
	DSR_OPTION_Timeout				= 128,
#define DSR_OPTION_Timeout				DSR_OPTION_Timeout
	DSR_OPTION_Destination_and_Flow_ID		= 129,
#define DSR_OPTION_Destination_and_Flow_ID		DSR_OPTION_Destination_and_Flow_ID
	DSR_OPTION_Acknowledgement_Request		= 160,
#define DSR_OPTION_Acknowledgement_Request		DSR_OPTION_Acknowledgement_Request
	DSR_OPTION_Pad1					= 224,
#define DSR_OPTION_Pad1					DSR_OPTION_Pad1
	__DSR_OPTION_MAX__
};

#define DSR_OPTION_MAX					(__DSR_OPTION_MAX__ - 1)

enum {
	DSR_ROUTE_ERROR_UNSPEC				= 0,
#define DSR_ROUTE_ERROR_UNSPEC				DSR_ROUTE_ERROR_UNSPEC
	DSR_ROUTE_ERROR_NODE_UNREACHABLE		= 1,
#define DSR_ROUTE_ERROR_NODE_UNREACHABLE		DSR_ROUTE_ERROR_NODE_UNREACHABLE
	DSR_ROUTE_ERROR_FLOW_STATE_NOT_SUPPORTED	= 2,
#define DSR_ROUTE_ERROR_FLOW_STATE_NOT_SUPPORTED	DSR_ROUTE_ERROR_FLOW_STATE_NOT_SUPPORTED
	DSR_ROUTE_ERROR_OPTION_NOT_SUPPORTED		= 3,
#define DSR_ROUTE_ERROR_OPTION_NOT_SUPPORTED		DSR_ROUTE_ERROR_OPTION_NOT_SUPPORTED
	DSR_ROUTE_ERROR_UNKNOWN_FLOW			= 128,
#define DSR_ROUTE_ERROR_UNKNOWN_FLOW			DSR_ROUTE_ERROR_UNKNOWN_FLOW
	DSR_ROUTE_ERROR_DEFAULT_FLOW_UNKNOWN		= 129,
#define DSR_ROUTE_ERROR_DEFAULT_FLOW_UNKNOWN		DSR_ROUTE_ERROR_DEFAULT_FLOW_UNKNOWN
	__DSR_ROUTE_ERROR_MAX__
};

#define DSR_ROUTE_ERROR_MAX				(__DSR_ROUTE_ERROR_MAX__ - 1)

enum {
	DSR_AFI_UNSPEC					= 0,
#define DSR_AFI_UNSPEC					DSR_AFI_UNSPEC
	DSR_AFI_IPV4_UNICAST				= 1,
#define DSR_AFI_IPV4_UNICAST				DSR_AFI_IPV4_UNICAST
	DSR_AFI_IPV6_UNICAST				= 2,
#define DSR_AFI_IPV6_UNICAST				DSR_AFI_IPV6_UNICAST
	__DSR_AFI_MAX__
};

#define DSR_AFI_MAX					(__DSR_AFI_MAX__ - 1)

struct dsr_hdr {
	__u8 						next_header;
	__u8 							f_bit:1,
								reserved:7;
	__net16						payload_length;
	unsigned char					options[];
};


#endif /* _NBAPI_VOLTOS_DSR_H */
