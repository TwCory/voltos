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
	CSDB_P_UNSPEC,
	CSDB_P_ICMP,
	CSDB_P_TCP,
	CSDB_P_UDP,
	__CSDB_P_MAX__
};

#endif /* _NBAPI_VOLTOS_CSDB_H */
