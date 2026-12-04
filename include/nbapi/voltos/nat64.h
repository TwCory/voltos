// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/nat64.h
 *
 */

#ifndef _NBAPI_VOLTOS_NAT64_H
#define _NBAPI_VOLTOS_NAT64_H

enum {
	NAT64_PREFIX_TYPE_UNSPEC		= 0,
	NAT64_PREFIX_TYPE_Stateful		= 1,
	NAT64_PREFIX_TYPE_Stateless		= 2,
	__NAT64_PREFIX_TYPE_MAX__
};

enum {
	NAT64_SERVICE_UNSPEC			= 0,
	NAT64_SERVICE_FTP			= 1,
	__NAT64_SERVICE_MAX__
};

#endif /* _NBAPI_VOLTOS_NAT64_H */
