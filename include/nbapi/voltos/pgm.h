// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/pgm.h
 *
 * 	Pragmatic General Multicast (PGM)
 */

#ifndef _NBAPI_VOLTOS_PGM_H
#define _NBAPI_VOLTOS_PGM_H

#define PGM_PROTOCOL			113

enum {
	PGM_TYPE_SPM 			= 0x00,
	PGM_TYPE_POLL 			= 0x01,
	PGM_TYPE_POLR 			= 0x02,
	PGM_TYPE_ODATA 			= 0x04,
	PGM_TYPE_RDATA 			= 0x05,
	PGM_TYPE_NAK 			= 0x08,
	PGM_TYPE_NNAK 			= 0x09,
	PGM_TYPE_NCF 			= 0x0A,
	PGM_TYPE_SPMR 			= 0x0C,
	PGM_TYPE_ACK 			= 0x0D,
	__PGM_TYPE_MAX__
};

enum {
	PGM_OPTION_LENGTH 		= 0x00,
	PGM_OPTION_FRAGMENT 		= 0x01,
	PGM_OPTION_NAK_LIST 		= 0x02,
	PGM_OPTION_JOIN 		= 0x03,
	PGM_OPTION_REDIRECT 		= 0x07,
	PGM_OPTION_PARITY_PRM		= 0x08,
	PGM_OPTION_PARITY_GRP		= 0x09,
	PGM_OPTION_CURR_TGSIZE		= 0x0A,
	PGM_OPTION_SYN 			= 0x0D,
	PGM_OPTION_FIN 			= 0x0E,
	PGM_OPTION_RST 			= 0x0F,
	PGM_OPTION_CR			= 0x10,
	PGM_OPTION_CRQST		= 0x11,
	PGM_OPTION_PGMCC_DATA		= 0x12,
	PGM_OPTION_PGMCC_FEEDBACK	= 0x13,
	PGM_OPTION_INVALID		= 0x7F,
	__PGM_OPTION_MAX__
};

struct pgm_hdr {
	__net16 			src_port;
	__net16 			dst_port;
	__u8 				type;
	__u8 				options;
	__csum16 			checksum;
	__u8 				gsi[6];
	__net16 			tsdu_length;
};

struct pgm_spm_pkt {

};

struct pgm_data_pkt {

};

struct pgm_nak_pkt {

};

#endif /* _NBAPI_VOLTOS_PGM_H */
