// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/isl.h
 *
 *	Inter-Switch Link (ISL)
 */

#ifndef _NBAPI_VOLTOS_ISL_H
#define _NBAPI_VOLTOS_ISL_H

#include <voltos/types.h>

#define ISL_VERSION		1

#define ISL_HEADER_LEN		(26)
#define ISL_FCS_LEN		(4)
#define ISL_OVERHEAD_LEN	(30)

#define ISL_VLAN_MAX		1000

enum {
	ISL_MODE_UNSPEC		= 0,
#define ISL_MODE_UNSPEC		ISL_MODE_UNSPEC
	ISL_MODE_INTERFACE	= 1,
#define ISL_MODE_INTERFACE	ISL_MODE_INTERFACE
	ISL_MODE_SWITCHPORT	= 2,
#define ISL_MODE_SWITCHPORT	ISL_MODE_SWITCHPORT
	__ISL_MODE_MAX__
};

#define ISL_MODE_MAX		(__ISL_MODE_MAX__ - 1)

struct isl_hdr_metadata {
	__net16 vlan_id;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_ISL_H */
