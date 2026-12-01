// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/fpm.h
 *
 * 	Flexible Packet Matching (FPM)
 */

#ifndef _NBAPI_VOLTOS_FPM_H
#define _NBAPI_VOLTOS_FPM_H

#define FPM_PACKAGE_NAME_SIZE		(32)
#define FPM_PACKAGE_GROUP_NAME_SIZE	(32)

#define FPM_LOCAL_PATH_LEN		(64)
#define FPM_REMOTE_PATH_LEN		(64)

enum {
	FPM_P_UNSPEC			= 0,
#define FPM_P_UNSPEC			FPM_P_UNSPEC
	FPM_P_TFTP			= 1,
#define FPM_P_TFTP			FPM_P_TFTP
	__FPM_P_MAX__
};

#define FPM_P_MAX			(__FPM_P_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_FPM_H */
