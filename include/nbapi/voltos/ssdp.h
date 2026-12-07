// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ssdp.h
 *
 * 	Simple Service Discovery Protocol (SSDP)
 */

#ifndef _NBAPI_VOLTOS_SSDP_H
#define _NBAPI_VOLTOS_SSDP_H

#define SSDP_PORT	1900

enum {
	SSDP_NTS_TYPE_UNSPEC = 0,
	SSDP_NTS_TYPE_ALIVE = 1,
	SSDP_NTS_TYPE_BYEBYE = 2,
	__SSDP_NTS_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_SSDP_H */
