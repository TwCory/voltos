// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/tacacs.h
 *
 * 	Terminal Access Controller Access Control System (TACACS)
 * 	Terminal Access Controller Access Control System Plus (TACACS+)
 */

#ifndef _NBAPI_VOLTOS_TACACS_H
#define _NBAPI_VOLTOS_TACACS_H

#define TACACS_PORT					49
#define TACACS_DS_PORT					65

enum {
	TACACS_VERSION_UNSPEC				= 0,
#define TACACS_VERSION_UNSPEC				TACACS_VERSION_UNSPEC
	TACACS_VERSION_CLASSIC				= 1,
#define TACACS_VERSION_CLASSIC				TACACS_VERSION_CLASSIC
	TACACS_VERSION_PLUS				= 2,
#define TACACS_VERSION_PLUS				TACACS_VERSION_PLUS
	__TACACS_VERSION_MAX__
};

#define TACACS_VERSION_MAX				(__TACACS_VERSION_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_TACACS_H */
