// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/nhrp.h
 *
 * 	Next Hop Resolution Protocol (NHRP)
 */

#ifndef _NBAPI_VOLTOS_NHRP_H
#define _NBAPI_VOLTOS_NHRP_H

enum {
	NHRP_PKT_TYPE_UNSPEC 				= 0,
#define NHRP_PKT_TYPE_UNSPEC				NHRP_PKT_TYPE_UNSPEC
	NHRP_PKT_TYPE_Resolution_Request 		= 1,
#define NHRP_PKT_TYPE_Resolution_Request		NHRP_PKT_TYPE_Resolution_Request
	NHRP_PKT_TYPE_Resolution_Reply 			= 2,
#define NHRP_PKT_TYPE_Resolution_Reply			NHRP_PKT_TYPE_Resolution_Reply
	NHRP_PKT_TYPE_Registration_Request 		= 3,
#define NHRP_PKT_TYPE_Registration_Request		NHRP_PKT_TYPE_Registration_Request
	NHRP_PKT_TYPE_Registration_Reply 		= 4,
#define NHRP_PKT_TYPE_Registration_Reply		NHRP_PKT_TYPE_Registration_Reply
	NHRP_PKT_TYPE_Purge_Request 			= 5,
#define NHRP_PKT_TYPE_Purge_Request			NHRP_PKT_TYPE_Purge_Request
	NHRP_PKT_TYPE_Purge_Reply 			= 6,
#define NHRP_PKT_TYPE_Purge_Reply			NHRP_PKT_TYPE_Purge_Reply
	NHRP_PKT_TYPE_Error_Indication 			= 7,
#define NHRP_PKT_TYPE_Error_Indication			NHRP_PKT_TYPE_Error_Indication
	__NHRP_PKT_TYPE_MAX__
};

#define NHRP_PKT_TYPE_MAX				(__NHRP_PKT_TYPE_MAX__ - 1)

enum {
	NHRP_EXT_TYPE_End 				= 0,
#define NHRP_EXT_TYPE_End				NHRP_EXT_TYPE_End
	NHRP_EXT_TYPE_Responder_Address 		= 3,
#define NHRP_EXT_TYPE_Responder_Address			NHRP_EXT_TYPE_Responder_Address
	NHRP_EXT_TYPE_Forward_Transit_NHS_Record 	= 4,
#define NHRP_EXT_TYPE_Forward_Transit_NHS_Record	NHRP_EXT_TYPE_Forward_Transit_NHS_Record
	NHRP_EXT_TYPE_Reverse_Transit_NHS_Record 	= 5,
#define NHRP_EXT_TYPE_Reverse_Transit_NHS_Record	NHRP_EXT_TYPE_Reverse_Transit_NHS_Record
	NHRP_EXT_TYPE_Authentication 			= 7,
#define NHRP_EXT_TYPE_Authentication			NHRP_EXT_TYPE_Authentication
	NHRP_EXT_TYPE_Vendor_Private 			= 8,
#define NHRP_EXT_TYPE_Vendor_Private			NHRP_EXT_TYPE_Vendor_Private
	NHRP_EXT_TYPE_Mobile_NHC_Authentication 	= 10,
#define NHRP_EXT_TYPE_Mobile_NHC_Authentication		NHRP_EXT_TYPE_Mobile_NHC_Authentication
	__NHRP_EXT_TYPE_MAX__
};

#define NHRP_EXT_TYPE_MAX				(__NHRP_EXT_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_NHRP_H */
