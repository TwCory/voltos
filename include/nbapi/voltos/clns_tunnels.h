// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/clns_tunnels.h
 *
 */

#ifndef _NBAPI_VOLTOS_CLNS_TUNNELS_H
#define _NBAPI_VOLTOS_CLNS_TUNNELS_H

enum {
	CLNS_TUNNEL_UNSPEC		= 0,
#define CLNS_TUNNEL_UNSPEC		CLNS_TUNNEL_UNSPEC
	CLNS_TUNNEL_CLNP		= 1,
#define CLNS_TUNNEL_CLNP		CLNS_TUNNEL_CLNP
	__CLNS_TUNNEL_MAX__
};

#define CLNS_TUNNEL_MAX			(__CLNS_TUNNEL_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_CLNS_TUNNELS_H */
