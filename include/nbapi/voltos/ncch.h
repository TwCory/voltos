// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ncch.h
 *
 *	NETCONF Server Call Home (NCCH)
 */

#ifndef _NBAPI_VOLTOS_NCCH_H
#define _NBAPI_VOLTOS_NCCH_H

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
	NCCH_CLIENT_STATE_UNSPEC		= 0,
	NCCH_CLIENT_STATE_Connecting		= 1,
	NCCH_CLIENT_STATE_Connected		= 2,
	__NCCH_CLIENT_STATE_MAX__
};

#endif /* _NBAPI_VOLTOS_NCCH_H */
