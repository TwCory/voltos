// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ida-client.h
 *
 */

#ifndef _NBAPI_VOLTOS_IDA_CLIENT_H
#define _NBAPI_VOLTOS_IDA_CLIENT_H

#define IDA_VERSION				1

#ifndef IDA_SERVER_URL_DEFAULT
#define IDA_SERVER_URL_DEFAULT			"example.com"
#endif /* IDA_SERVER_URL_DEFAULT */

enum ida_client_state {
	IDA_CLIENT_STATE_UNSPEC			= 0,
	IDA_CLIENT_STATE_INACTIVE		= 1,
	IDA_CLIENT_STATE_ACTIVE			= 2,
	__IDA_CLIENT_STATE_MAX__
};

#define IDA_CLIENT_STATE_MAX			(__IDA_CLIENT_STATE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IDA_CLIENT_H */
