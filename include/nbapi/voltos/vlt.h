// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vlt.h
 *
 *	Virtual Link Trunking (VLT)
 */

#ifndef _NBAPI_VOLTOS_VLT_H
#define _NBAPI_VOLTOS_VLT_H

/* VLT Interconnect State */
enum {
	VLTI_STATE_UNSPEC 	= 0,
#define VLTI_STATE_UNSPEC	VLTI_STATE_UNSPEC
	VLTI_STATE_DOWN 	= 1,
#define VLTI_STATE_DOWN		VLTI_STATE_DOWN
	VLTI_STATE_UP 		= 2,
#define VLTI_STATE_UP		VLTI_STATE_UP
	__VLTI_STATE_MAX__
};

#define VLTI_STATE_MAX		(__VLTI_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_VLT_H */
