// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/fpm.h
 *
 * 	Flexible Packet Matching (FPM)
 */

#ifndef _NBAPI_VOLTOS_FPM_H
#define _NBAPI_VOLTOS_FPM_H

#define FPM_VERSION			1

#define FPM_PACKAGE_NAME_SIZE		(32)
#define FPM_PACKAGE_GROUP_NAME_SIZE	(32)

#define FPM_LOCAL_PATH_LEN		(64)
#define FPM_REMOTE_PATH_LEN		(64)

enum {
	FPM_PROTOCOL_UNSPEC		= 0,
#define FPM_PROTOCOL_UNSPEC		FPM_PROTOCOL_UNSPEC
	FPM_PROTOCOL_TFTP		= 1,
#define FPM_PROTOCOL_TFTP		FPM_PROTOCOL_TFTP
	__FPM_PROTOCOL_MAX__
};

#define FPM_PROTOCOL_MAX		(__FPM_PROTOCOL_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_FPM_H */
