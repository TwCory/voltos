// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/hsrp.h
 *
 * 	Hot Standby Router Protocol (HSRP)
 */

#ifndef _NBAPI_VOLTOS_HSRP_H
#define _NBAPI_VOLTOS_HSRP_H

#define HSRP_IPV4_PORT			1985
#define HSRP_IPV6_PORT			2029

#define HSRPv1				1
#define HSRPv2				2

enum {
	HSRP_STATE_UNSPEC 		= 0,
#define HSRP_STATE_UNSPEC		HSRP_STATE_UNSPEC
	HSRP_STATE_Disabled 		= 1,
#define HSRP_STATE_Disabled		HSRP_STATE_Disabled
	HSRP_STATE_Init 		= 2,
#define HSRP_STATE_Init			HSRP_STATE_Init
	HSRP_STATE_Learn 		= 3,
#define HSRP_STATE_Learn		HSRP_STATE_Learn
	HSRP_STATE_Listen 		= 4,
#define HSRP_STATE_Listen		HSRP_STATE_Listen
	HSRP_STATE_Speak 		= 5,
#define HSRP_STATE_Speak		HSRP_STATE_Speak
	HSRP_STATE_Standby 		= 6,
#define HSRP_STATE_Standby		HSRP_STATE_Standby
	HSRP_STATE_Active 		= 7,
#define HSRP_STATE_Active		HSRP_STATE_Active
	__HSRP_STATE_MAX__
};

#define HSRP_STATE_MAX			(__HSRP_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_HSRP_H */
