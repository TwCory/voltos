// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/spb.h
 *
 * 	IEEE 802.1aq
 * 	Shortest Path Bridging (SPB)
 */

#ifndef _NBAPI_VOLTOS_SPB_H
#define _NBAPI_VOLTOS_SPB_H

enum {
	SPB_MODE_UNSPEC 		= 0,
#define SPB_MODE_UNSPEC			SPB_MODE_UNSPEC
	SPB_MODE_VID 			= 1,
#define SPB_MODE_VID			SPB_MODE_VID
	SPB_MODE_MAC 			= 2,
#define SPB_MODE_MAC			SPB_MODE_MAC
	__SPB_MODE_MAX__
};

#define SPB_MODE_MAX			(__SPB_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_SPB_H */
