// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/trisl.h
 *
 *	Token Ring Inter-Switch Link (TRISL)
 */

#ifndef _NBAPI_VOLTOS_TRISL_H
#define _NBAPI_VOLTOS_TRISL_H

#include <voltos/types.h>

#define TRISL_VERSION		1
#define TRISL_VLAN_MAX		1000

struct trisl_hdr_metadata {
	__net16 vlan_id;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_TRISL_H */
