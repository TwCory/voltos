// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/adccp.h
 *
 */

#ifndef _NBAPI_VOLTOS_ADCCP_H
#define _NBAPI_VOLTOS_ADCCP_H

#include <voltos/types.h>

#define ADCCP_VERSION		1

struct adccp_hdr {
	__u8 ctrl0;
	__u8 ctrl1;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_ADCCP_H */
