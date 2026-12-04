// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/atm_acr.h
 *
 * 	Asynchronous Transfer Mode (ATM)
 *	Access Circuit Redundancy (ACR)
 */

#ifndef _NBAPI_VOLTOS_ATM_ACR_H
#define _NBAPI_VOLTOS_ATM_ACR_H

typedef unsigned char 			__atm_acr_id_t;

enum {
	ATM_ACR_TYPE_UNSPEC		= 0,
	ATM_ACR_TYPE_CH_OC3		= 1,
	__ATM_ACR_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_ATM_ACR_H */
