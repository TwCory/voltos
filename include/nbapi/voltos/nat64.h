// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/nat64.h
 *
 */

#ifndef _NBAPI_VOLTOS_NAT64_H
#define _NBAPI_VOLTOS_NAT64_H

enum {
	NAT64_PREFIX_TYPE_UNSPEC,
	NAT64_PREFIX_TYPE_Stateful,
	NAT64_PREFIX_TYPE_Stateless,
	__NAT64_PREFIX_TYPE_MAX__
};

enum {
	NAT64_SERVICE_UNSPEC,
	NAT64_SERVICE_FTP,
	__NAT64_SERVICE_MAX__
};

#endif /* _NBAPI_VOLTOS_NAT64_H */
