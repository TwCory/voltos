// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_mfr.h
 *
 * 	Multilink Frame Relay (MFR) interfaces
 */

#ifndef _NBAPI_VOLTOS_IF_MFR_H
#define _NBAPI_VOLTOS_IF_MFR_H

#define MFR_ID_MIN			0
#define MFR_ID_MAX			2147483647

enum {
	MFR_TYPE_UNSPEC			= 0,
	MFR_TYPE_DCE			= 1,
	MFR_TYPE_DTE			= 2,
	__MFR_TYPE_MAX__
};

enum {
	MFR_LMI_TYPE_UNSPEC		= 0,
	MFR_LMI_TYPE_ANSI		= 1,
	__MFR_LMI_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_IF_MFR_H */
