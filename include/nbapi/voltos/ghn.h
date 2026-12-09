// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ghn.h
 *
 * 	Gigabit home networking (G.hn) standard
 */

#ifndef _NBAPI_VOLTOS_GHN_H
#define _NBAPI_VOLTOS_GHN_H

enum {
	GHN_LINK_SUBLAYER_APC 		= 0,
	GHN_LINK_SUBLAYER_LLC 		= 1,
	GHN_LINK_SUBLAYER_MAC 		= 2,
	__GHN_LINK_SUBLAYER_MAX__
};

enum {
	GHN_PHY_SUBLAYER_PCS 		= 0,
	GHN_PHY_SUBLAYER_PMA 		= 1,
	GHN_PHY_SUBLAYER_PMD 		= 2,
	__GHN_PHY_SUBLAYER_MAX__
};

#endif /* _NBAPI_VOLTOS_GHN_H */
