// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/http.h
 *
 * 	Hypertext Transfer Protocol (HTTP)
 */

#ifndef _NBAPI_VOLTOS_HTTP_H
#define _NBAPI_VOLTOS_HTTP_H

#define HTTP_PORT			80
#define HTTP_SECURE_PORT		443

#define HTTP_ALT_PORT			8080
#define HTTP_SECURE_ALT_PORT		8443

enum {
	SECURE_SERVER,
	SERVER,
};

#endif /* _NBAPI_VOLTOS_HTTP_H */
