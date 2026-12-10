// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vasi.h
 *
 *	VRF-Aware Service Infrastructure (VASI)
 */

#ifndef _NBAPI_VOLTOS_VASI_H
#define _NBAPI_VOLTOS_VASI_H

#define VASI_VERSION			2

enum {
	VASI_PAIR_TYPE_UNSPEC 		= 0,
#define VASI_PAIR_TYPE_UNSPEC		VASI_PAIR_TYPE_UNSPEC
	VASI_PAIR_TYPE_LEFT 		= 1,
#define VASI_PAIR_TYPE_LEFT		VASI_PAIR_TYPE_LEFT
	VASI_PAIR_TYPE_RIGHT 		= 2,
#define VASI_PAIR_TYPE_RIGHT		VASI_PAIR_TYPE_RIGHT
	__VASI_PAIR_TYPE_MAX__
};

#define VASI_PAIR_TYPE_MAX		(__VASI_PAIR_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_VASI_H */
