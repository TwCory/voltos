// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/tcp_convert.h
 *
 *	TCP Convert protocol
 */

#ifndef _NBAPI_VOLTOS_TCP_CONVERT_H
#define _NBAPI_VOLTOS_TCP_CONVERT_H

enum {
	CONVERT_VERSION_UNSPEC 			= 0,
#define CONVERT_VERSION_UNSPEC			CONVERT_VERSION_UNSPEC
	CONVERT_VERSION_V1 			= 1,
#define CONVERT_VERSION_V1			CONVERT_VERSION_V1
	__CONVERT_VERSION_MAX__
};

#define CONVERT_VERSION_MAX			(__CONVERT_VERSION_MAX__ - 1)

enum {
	CONVERT_TLV_UNSPEC 			= 0,
#define CONVERT_TLV_UNSPEC			CONVERT_TLV_UNSPEC
	CONVERT_TLV_Info 			= 1,
#define CONVERT_TLV_Info			CONVERT_TLV_Info
	CONVERT_TLV_Connect 			= 10,
#define CONVERT_TLV_Connect			CONVERT_TLV_Connect
	CONVERT_TLV_Extended_TCP_Header 	= 20,
#define CONVERT_TLV_Extended_TCP_Header		CONVERT_TLV_Extended_TCP_Header
	CONVERT_TLV_Supported_TCP_Extension 	= 21,
#define CONVERT_TLV_Supported_TCP_Extension	CONVERT_TLV_Supported_TCP_Extension
	CONVERT_TLV_Cookie 			= 22,
#define CONVERT_TLV_Cookie			CONVERT_TLV_Cookie
	CONVERT_TLV_Error 			= 30,
#define CONVERT_TLV_Error			CONVERT_TLV_Error
	__CONVERT_TLV_MAX__
};

#define CONVERT_TLV_MAX				(__CONVERT_TLV_MAX__ - 1)

enum {
	CONVERT_ERROR_Unsupported_Version 	= 0,
#define CONVERT_ERROR_Unsupported_Version	CONVERT_ERROR_Unsupported_Version
	CONVERT_ERROR_Malformed_Message 	= 1,
#define CONVERT_ERROR_Malformed_Message		CONVERT_ERROR_Malformed_Message
	CONVERT_ERROR_Unsupported_Message 	= 2,
#define CONVERT_ERROR_Unsupported_Message	CONVERT_ERROR_Unsupported_Message
	CONVERT_ERROR_Missing_Cookie 		= 3,
#define CONVERT_ERROR_Missing_Cookie		CONVERT_ERROR_Missing_Cookie
	CONVERT_ERROR_Not_Authorized 		= 32,
#define CONVERT_ERROR_Not_Authorized		CONVERT_ERROR_Not_Authorized
	CONVERT_ERROR_Unsupported_TCP_Option 	= 33,
#define CONVERT_ERROR_Unsupported_TCP_Option	CONVERT_ERROR_Unsupported_TCP_Option
	CONVERT_ERROR_Resource_Exceeded 	= 64,
#define CONVERT_ERROR_Resource_Exceeded		CONVERT_ERROR_Resource_Exceeded
	CONVERT_ERROR_Network_Failure 		= 65,
#define CONVERT_ERROR_Network_Failure		CONVERT_ERROR_Network_Failure
	CONVERT_ERROR_Connection_Reset 		= 96,
#define CONVERT_ERROR_Connection_Reset		CONVERT_ERROR_Connection_Reset
	CONVERT_ERROR_Destination_Unreachable 	= 97,
#define CONVERT_ERROR_Destination_Unreachable	CONVERT_ERROR_Destination_Unreachable
	__CONVERT_ERROR_MAX__
};

#define CONVERT_ERROR_MAX			(__CONVERT_ERROR_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_TCP_CONVERT_H */
