// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/crypto_user_frontend.h
 *
 * 	Cryptography module northbound API frontend
 */

#ifndef _NBAPI_VOLTOS_CRYPTO_USER_FRONTEND_H
#define _NBAPI_VOLTOS_CRYPTO_USER_FRONTEND_H

enum {
	CRYPTO_DIR_INGRESS	= 0,
#define CRYPTO_DIR_INGRESS	CRYPTO_DIR_INGRESS
	CRYPTO_DIR_EGRESS	= 1,
#define CRYPTO_DIR_EGRESS	CRYPTO_DIR_EGRESS
	__CRYPTO_DIR_MAX__
};

#define CRYPTO_DIR_MAX		(__CRYPTO_DIR_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_CRYPTO_USER_FRONTEND_H */
