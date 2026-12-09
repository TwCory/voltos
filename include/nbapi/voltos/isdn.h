// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/isdn.h
 *
 * 	Integrated Services Digital Network (ISDN) Socket Family
 */

#ifndef _NBAPI_VOLTOS_ISDN_H
#define _NBAPI_VOLTOS_ISDN_H

#include <voltos/socket.h>
#include <voltos/types.h>

enum {
	ISDN_SW_TYPE_
};

enum {
	ISDN_L1_STATE_
};

enum {
	ISDN_L2_STATE_
};

enum {
	ISDN_ACTIVE_CALL_TYPE_
};

struct sockaddr_isdn {
	__kernel_sa_family_t 		sisdn_family;
};

#endif /* _NBAPI_VOLTOS_ISDN_H */
