// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/atmppp.h
 *
 * 	Point-to-Point Protocol (PPP) over ATM (PPPoA)
 */

#ifndef _NBAPI_VOLTOS_ATMPPP_H
#define _NBAPI_VOLTOS_ATMPPP_H

enum {
	PPPOA_P_UNSPEC		= 0,
#define PPPOA_P_UNSPEC		PPPOA_P_UNSPEC
	PPPOA_P_AUTODETECT	= 1,
#define PPPOA_P_AUTODETECT	PPPOA_P_AUTODETECT
	PPPOA_P_VC		= 2,
#define PPPOA_P_VC		PPPOA_P_VC
	PPPOA_P_LLC		= 3,
#define PPPOA_P_LLC		PPPOA_P_LLC
	__PPPOA_P_MAX__
};

#define PPPOA_P_MAX		(__PPPOA_P_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ATMPPP_H */
