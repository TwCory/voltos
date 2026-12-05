// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/eigrp.h
 *
 * 	Enhanced Interior Gateway Routing Protocol (EIGRP)
 */

#ifndef _NBAPI_VOLTOS_EIGRP_H
#define _NBAPI_VOLTOS_EIGRP_H

#define EIGRP_PROTOCOL			88

enum {
	EIGRP_AFI_UNSPEC = 0,
	EIGRP_AFI_IPV4_UNICAST = 1,
	EIGRP_AFI_IPV6_UNICAST = 2,
	__EIGRP_AFI_MAX__
};

enum {
	EIGRP_SFI_UNSPEC = 0,
	EIGRP_SFI_COMMON = 1,
	EIGRP_SFI_IPV4 = 2,
	EIGRP_SFI_IPV6 = 3,
	__EIGRP_SFI_MAX__
};

enum {
	EIGRP_AUTH_TYPE_
};

enum {
	EIGRP_ORIGIN_TYPE_
};

#endif /* _NBAPI_VOLTOS_EIGRP_H */
