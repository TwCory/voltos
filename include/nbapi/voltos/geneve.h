// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/geneve.h
 *
 */

#ifndef _NBAPI_VOLTOS_GENEVE_H
#define _NBAPI_VOLTOS_GENEVE_H

#include <voltos/types.h>

#define GENEVE_PORT		6081
#define GENEVE_VNI_LEN		(3)

struct geneve_vni {
	unsigned char 		s_vni[GENEVE_VNI_LEN];
};

struct geneve_hdr {
	__u16				version:2,
					option_length:6,
					oam_bit:1,
					critical_bit:1,
					reserved0:6;
	__net16			protocol_type;
	struct geneve_vni	vni;
	__u8			reserved1;
	unsigned char		options[];
};

#endif /* _NBAPI_VOLTOS_GENEVE_H */
