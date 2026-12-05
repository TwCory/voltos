// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/cwmp.h
 *
 * 	TR-069
 * 	Customer Premises Equipment (CPE) WAN Management Protocol (CWMP)
 */

#ifndef _NBAPI_VOLTOS_CWMP_H
#define _NBAPI_VOLTOS_CWMP_H

enum {
	CWMP_CONNECTION_TYPE_UNSPEC		= 0,
	CWMP_CONNECTION_TYPE_CIP		= 1,
	CWMP_CONNECTION_TYPE_EoA		= 2,
	CWMP_CONNECTION_TYPE_IPoA		= 3,
	CWMP_CONNECTION_TYPE_IPoE		= 4,
	CWMP_CONNECTION_TYPE_PPPoA		= 5,
	CWMP_CONNECTION_TYPE_PPPoE		= 6,
	__CWMP_CONNECTION_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_CWMP_H */
