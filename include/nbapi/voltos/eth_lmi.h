// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/eth_lmi.h
 *
 *	Ethernet Local Management Interface (LMI)
 */

#ifndef _NBAPI_VOLTOS_ETH_LMI_H
#define _NBAPI_VOLTOS_ETH_LMI_H

enum {
	LMI_STATE_INACTIVE			= 0,
#define LMI_STATE_INACTIVE			LMI_STATE_INACTIVE
	LMI_STATE_ACTIVE			= 1,
#define LMI_STATE_ACTIVE			LMI_STATE_ACTIVE
	LMI_STATE_PARTIALLY_ACTIVE		= 2,
#define LMI_STATE_PARTIALLY_ACTIVE		LMI_STATE_PARTIALLY_ACTIVE
	__LMI_STATE_MAX__
};

#define LMI_STATE_MAX				(__LMI_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_ETH_LMI_H */
