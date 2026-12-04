// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ghn.h
 *
 * 	Gigabit home networking (G.hn) standard
 */

#ifndef _NBAPI_VOLTOS_GHN_H
#define _NBAPI_VOLTOS_GHN_H

enum {
	GHN_LINK_SUBLAYER_APC,
	GHN_LINK_SUBLAYER_LLC,
	GHN_LINK_SUBLAYER_MAC,
	__GHN_LINK_SUBLAYER_MAX__
};

enum {
	GHN_PHY_SUBLAYER_PCS,
	GHN_PHY_SUBLAYER_PMA,
	GHN_PHY_SUBLAYER_PMD,
	__GHN_PHY_SUBLAYER_MAX__
};

#endif /* _NBAPI_VOLTOS_GHN_H */
