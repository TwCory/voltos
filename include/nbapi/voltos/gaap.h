// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/gaap.h
 *
 *	Group Address Allocation Protocol (GAAP)
 */

#ifndef _NBAPI_VOLTOS_GAAP_H
#define _NBAPI_VOLTOS_GAAP_H

enum {
	GAAP_MSG_T_UNSPEC	= 0,
#define GAAP_MSG_T_UNSPEC	GAAP_MSG_T_UNSPEC
	GAAP_MSG_T_Claim	= 1,
#define GAAP_MSG_T_Claim	GAAP_MSG_T_Claim
	__GAAP_MSG_T_MAX__
};

#define GAAP_MSG_T_MAX		(__GAAP_MSG_T_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_GAAP_H */
