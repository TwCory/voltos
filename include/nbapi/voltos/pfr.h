// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/pfr.h
 *
 * 	Performance Routing (PfR)
 */

#ifndef _NBAPI_VOLTOS_PFR_H
#define _NBAPI_VOLTOS_PFR_H

enum {
	PFR_ROLE_UNSPEC		= 0,
	PFR_ROLE_Border		= 1,
	PFR_ROLE_Master		= 2,
	PFR_ROLE_Proxy		= 3,
	__PFR_ROLE_MAX__
};

#endif /* _NBAPI_VOLTOS_PFR_H */
