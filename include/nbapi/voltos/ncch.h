// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ncch.h
 *
 *	NETCONF Server Call Home (NCCH)
 */

#ifndef _NBAPI_VOLTOS_NCCH_H
#define _NBAPI_VOLTOS_NCCH_H

#define NCCH_VERSION				1

#define NCCH_CLIENT_NAME_SIZE			(32)

enum {
	NCCH_ADDR_TYPE_
};

enum {
	NCCH_TRANSPORT_
};

enum {
	NCCH_START_WITH_
};

enum {
	NCCH_STATE_UNSPEC			= 0,
#define NCCH_STATE_UNSPEC			NCCH_STATE_UNSPEC
	NCCH_STATE_CONNECTING			= 1,
#define NCCH_STATE_CONNECTING			NCCH_STATE_CONNECTING
	NCCH_STATE_CONNECTED			= 2,
#define NCCH_STATE_CONNECTED			NCCH_STATE_CONNECTED
	__NCCH_STATE_MAX__
};

#define NCCH_STATE_MAX				(__NCCH_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_NCCH_H */
