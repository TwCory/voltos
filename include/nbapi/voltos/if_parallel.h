// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_parallel.h
 *
 *	Parallel interfaces
 */

#ifndef _NBAPI_VOLTOS_IF_PARALLEL_H
#define _NBAPI_VOLTOS_IF_PARALLEL_H

enum {
	PARALLEL_P_NONE		= 0,
#define PARALLEL_P_NONE		PARALLEL_P_NONE
	PARALLEL_P_PLIP		= 1,
#define PARALLEL_P_PLIP		PARALLEL_P_PLIP
	__PARALLEL_P_MAX__
};

#define PARALLEL_P_MAX		(__PARALLEL_P_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IF_PARALLEL_H */
