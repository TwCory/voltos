// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/nebula.h
 *
 *	Nebula overlay networking
 */

#ifndef _NBAPI_VOLTOS_NEBULA_H
#define _NBAPI_VOLTOS_NEBULA_H

enum {
	NEBULA_NODE_TYPE_UNSPEC			= 0,
	NEBULA_NODE_TYPE_Lighthouse		= 1,
	NEBULA_NODE_TYPE_Lookup			= 2,
	NEBULA_NODE_TYPE_PKI			= 3,
	NEBULA_NODE_TYPE_Other			= 4,
	__NEBULA_NODE_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_NEBULA_H */
