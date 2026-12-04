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
	TACACS_VERSION_Classic				= 1,
	TACACS_VERSION_Plus				= 2,
	__TACACS_VERSION_MAX__
};

#endif /* _NBAPI_VOLTOS_TACACS_H */
