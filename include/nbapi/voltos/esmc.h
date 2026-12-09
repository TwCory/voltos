// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/esmc.h
 *
 * 	Ethernet Synchronization Message Channel (ESMC)
 */

#ifndef _NBAPI_VOLTOS_ESMC_H
#define _NBAPI_VOLTOS_ESMC_H

enum {
	ESMC_PORT_STATE_UNSPEC			= 0,
#define ESMC_PORT_STATE_UNSPEC			ESMC_PORT_STATE_UNSPEC
	ESMC_PORT_STATE_DOWN			= 1,
#define ESMC_PORT_STATE_DOWN			ESMC_PORT_STATE_DOWN
	ESMC_PORT_STATE_UP			= 2,
#define ESMC_PORT_STATE_UP			ESMC_PORT_STATE_UP
	__ESMC_PORT_STATE_MAX__
};

#define ESMC_PORT_STATE_MAX			(__ESMC_PORT_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ESMC_H */
