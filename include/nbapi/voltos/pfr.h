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
	PFR_ROLE_BORDER		= 1,
	PFR_ROLE_MASTER		= 2,
	PFR_ROLE_PROXY		= 3,
	__PFR_ROLE_MAX__
};

#endif /* _NBAPI_VOLTOS_PFR_H */
