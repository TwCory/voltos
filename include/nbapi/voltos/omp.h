// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/omp.h
 *
 * 	Overlay Management Protocol (OMP)
 */

#ifndef _NBAPI_VOLTOS_OMP_H
#define _NBAPI_VOLTOS_OMP_H

#define OMP_PORT			940
#define OMP_VERSION			1

enum {
	OMP_LOSS_REASON_
};

enum {
	OMP_SVC_TYPE_
};

enum {
	OMP_L2VPN_TYPE_
};

enum {
	OMP_L2ROUTE_TYPE_
};

enum {
	OMP_RIB_FLAG_
};

enum {
	OMP_AFI_UNSPEC			= 0,
#define OMP_AFI_UNSPEC			OMP_AFI_UNSPEC
	OMP_AFI_IPV4_UNICAST		= 1,
#define OMP_AFI_IPV4_UNICAST		OMP_AFI_IPV4_UNICAST
	OMP_AFI_IPV6_UNICAST		= 2,
#define OMP_AFI_IPV6_UNICAST		OMP_AFI_IPV6_UNICAST
	__OMP_AFI_MAX__
};

#define OMP_AFI_MAX			(__OMP_AFI_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_OMP_H */
