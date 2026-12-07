// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/amt.h
 *
 * 	Automatic Multicast Tunneling (AMT)
 */

#ifndef _NBAPI_VOLTOS_AMT_H
#define _NBAPI_VOLTOS_AMT_H

enum {
	AMT_MODE_UNSPEC		= 0,
#define AMT_MODE_UNSPEC		AMT_MODE_UNSPEC
	AMT_MODE_GATEWAY	= 1,
#define AMT_MODE_GATEWAY	AMT_MODE_GATEWAY
	AMT_MODE_RELAY		= 2,
#define AMT_MODE_RELAY		AMT_MODE_RELAY
	__AMT_MODE_MAX__
};

#define AMT_MODE_MAX		(__AMT_MODE_MAX__ - 1)

struct amt_hdr {

} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_AMT_H */
