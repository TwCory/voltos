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
	WANPHY_MODE_WAN			= 1,
	WANPHY_MODE_LAN			= 2,
	__WANPHY_MODE_MAX__
};

#define WANPHY_MODE_MAX			(__WANPHY_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_WANPHY_H */
