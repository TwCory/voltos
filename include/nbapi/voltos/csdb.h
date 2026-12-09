// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/csdb.h
 *
 * 	Common Session Database (CSDB)
 */

#ifndef _NBAPI_VOLTOS_CSDB_H
#define _NBAPI_VOLTOS_CSDB_H

#define CSDB_MAX_SESSION_MIN		0
#define CSDB_MAX_SESSION_MAX		65534U
#define CSDB_MAX_SESSION_DEFAULT	1000

enum {
	CSDB_PROTOCOL_UNSPEC		= 0,
	CSDB_PROTOCOL_ICMP		= 1,
	CSDB_PROTOCOL_TCP		= 2,
	CSDB_PROTOCOL_UDP		= 3,
	__CSDB_PROTOCOL_MAX__
};

#endif /* _NBAPI_VOLTOS_CSDB_H */
