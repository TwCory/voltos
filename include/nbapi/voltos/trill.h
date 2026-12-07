// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/trill.h
 *
 * 	Transparent Interconnection of Lots of Links (TRILL)
 */

#ifndef _NBAPI_VOLTOS_TRILL_H
#define _NBAPI_VOLTOS_TRILL_H

#define TRILL_ETHERTYPE					0x22F3
#define TRILL_FGL_ETHERTYPE				0x893B
#define TRILL_RBRIDGE_ETHERTYPE				0x8946

enum {
	TRILL_NICKNAME_UNSPEC				= 0x0000,
	TRILL_NICKNAME_ANY_RBRIDGE			= 0xFFC0,
	TRILL_NICKNAME_OOMF				= 0xFFC1,
	__TRILL_NICKNAME_MAX__
};

enum {
	TRILL_TYPE_
};

enum {
	TRILL_EXT_HDR_FLAG_
};

enum {
	RBC_PROTOCOL_
};

enum {
	TRILL_FLUSH_TLV_
};

enum {
	EXT_RBC_PAYLOAD_TYPE_
};

enum {
	EXT_RBC_SECURITY_TYPE_
};

enum {
	RBC_HDR_FLAG_
};

enum {
	RBC_ERROR_
};

enum {
	TRILL_VER_SUBTLV_CAP_FLAG_
};

enum {
	PORT_TRILL_VER_SUBTLV_CAP_FLAG_
};

enum {
	TRILL_NR_FLAG_
};

enum {
	INTERESTED_VLANS_FLAG_
};

enum {
	INTERESTED_LABELS_FLAG_
};

enum {
	TRILL_OAM_RETURN_
};

enum {
	TRILL_PD_QUERY_TYPE_
};

enum {
	TRILL_PD_ERROR_
};

struct trill_hdr {

};

#endif /* _NBAPI_VOLTOS_TRILL_H */
