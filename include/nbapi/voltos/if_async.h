// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_async.h
 *
 *	Asynchronous serial interfaces
 */

#ifndef _NBAPI_VOLTOS_IF_ASYNC_H
#define _NBAPI_VOLTOS_IF_ASYNC_H

enum {
	ASYNC_P_NONE			= 0,
	ASYNC_P_CSLIP			= 1,
	ASYNC_P_SDLC			= 2,
	ASYNC_P_SLIP			= 3,
	ASYNC_P_SMDS			= 4,
	__ASYNC_P_MAX__
};

#endif /* _NBAPI_VOLTOS_IF_ASYNC_H */
