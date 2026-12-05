// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/batman-adv.h
 *
 *	Better Approach to Mobile Ad Hoc Networks (BATMAN) Advanced
 */

#ifndef _NBAPI_VOLTOS_BATMAN_ADV_H
#define _NBAPI_VOLTOS_BATMAN_ADV_H

enum {
	BATADV_AFI_UNSPEC		= 0,
#define BATADV_AFI_UNSPEC		BATADV_AFI_UNSPEC
	BATADV_AFI_IPV4_UNICAST		= 1,
#define BATADV_AFI_IPV4_UNICAST		BATADV_AFI_IPV4_UNICAST
	BATADV_AFI_IPV6_UNICAST		= 2,
#define BATADV_AFI_IPV6_UNICAST		BATADV_AFI_IPV6_UNICAST
	__BATADV_AFI_MAX__
};

#define BATADV_AFI_MAX			(__BATADV_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_BATMAN_ADV_H */
