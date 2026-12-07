// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/cdp.h
 *
 * 	Cisco Discovery Protocol (CDP)
 */

#ifndef _NBAPI_VOLTOS_CDP_H
#define _NBAPI_VOLTOS_CDP_H

#define CDPv1					1
#define CDPv2					2

enum {
	CDP_ADV_VERSION_UNSPEC			= 0,
#define CDP_ADV_VERSION_UNSPEC			CDP_ADV_VERSION_UNSPEC
	CDP_ADV_VERSION_V1			= 1,
#define CDP_ADV_VERSION_V1			CDP_ADV_VERSION_V1
	CDP_ADV_VERSION_V2			= 2,
#define CDP_ADV_VERSION_V2			CDP_ADV_VERSION_V2
	__CDP_ADV_VERSION_MAX__
};

#define CDP_ADV_VERSION_MAX			(__CDP_ADV_VERSION_MAX__ - 1)

enum {
	CDP_DUPLEX_UNSPEC			= 0,
#define CDP_DUPLEX_UNSPEC			CDP_DUPLEX_UNSPEC
	CDP_DUPLEX_HALF				= 1,
#define CDP_DUPLEX_HALF				CDP_DUPLEX_HALF
	CDP_DUPLEX_FULL				= 2,
#define CDP_DUPLEX_FULL				CDP_DUPLEX_FULL
	__CDP_DUPLEX_MAX__
};

#define CDP_DUPLEX_MAX				(__CDP_DUPLEX_MAX__ - 1)

enum {
	CDP_TLV_UNSPEC				= 0,
#define CDP_TLV_UNSPEC				CDP_TLV_UNSPEC
	__CDP_TLV_MAX__
};

#define CDP_TLV_MAX				(__CDP_TLV_MAX__ - 1)

enum {
	CDP_UNIDIR_MODE_UNSPEC			= 0,
#define CDP_UNIDIR_MODE_UNSPEC			CDP_UNIDIR_MODE_UNSPEC
	__CDP_UNIDIR_MODE_MAX__
};

#define CDP_UNIDIR_MODE_MAX			(__CDP_UNIDIR_MODE_MAX__ - 1)

/* Global */
enum {

};

/* Interface */
enum {

};

#endif /* _NBAPI_VOLTOS_CDP_H */
