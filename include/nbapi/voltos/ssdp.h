// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ssdp.h
 *
 * 	Simple Service Discovery Protocol (SSDP)
 */

#ifndef _NBAPI_VOLTOS_SSDP_H
#define _NBAPI_VOLTOS_SSDP_H

#define SSDP_PORT			1900

enum {
	SSDP_NTS_TYPE_UNSPEC 		= 0,
#define SSDP_NTS_TYPE_UNSPEC		SSDP_NTS_TYPE_UNSPEC
	SSDP_NTS_TYPE_ALIVE 		= 1,
#define SSDP_NTS_TYPE_ALIVE		SSDP_NTS_TYPE_ALIVE
	SSDP_NTS_TYPE_BYEBYE 		= 2,
#define SSDP_NTS_TYPE_BYEBYE		SSDP_NTS_TYPE_BYEBYE
	__SSDP_NTS_TYPE_MAX__
};

#define SSDP_NTS_TYPE_MAX		(__SSDP_NTS_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_SSDP_H */
