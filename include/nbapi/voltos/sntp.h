// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/sntp.h
 *
 * 	Simple Network Time Protocol (SNTP)
 */

#ifndef _NBAPI_VOLTOS_SNTP_H
#define _NBAPI_VOLTOS_SNTP_H

#define SNTP_PORT				123

enum {
	SNTP_SERVER_FLAG_SYNCED			= (1 << 0),
	SNTP_SERVER_FLAG_BROADCAST		= (1 << 1),
};

#endif /* _NBAPI_VOLTOS_SNTP_H */
