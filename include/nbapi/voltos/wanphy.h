// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/wanphy.h
 *
 *	WANPHY controller definitions
 */

#ifndef _NBAPI_VOLTOS_WANPHY_H
#define _NBAPI_VOLTOS_WANPHY_H

enum {
	WANPHY_MODE_UNSPEC		= 0,
#define WANPHY_MODE_UNSPEC		WANPHY_MODE_UNSPEC
	WANPHY_MODE_WAN			= 1,
#define WANPHY_MODE_WAN			WANPHY_MODE_WAN
	WANPHY_MODE_LAN			= 2,
#define WANPHY_MODE_LAN			WANPHY_MODE_LAN
	__WANPHY_MODE_MAX__
};

#define WANPHY_MODE_MAX			(__WANPHY_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_WANPHY_H */
