// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mux.h
 *
 * 	Multiplexing
 */

#ifndef _NBAPI_VOLTOS_MUX_H
#define _NBAPI_VOLTOS_MUX_H

#define MUX_PROFILE_NAME_SIZE		(32)

enum {
	MUX_ENTRY_FLAG_NOMUX		= (1 << 0),
	MUX_ENTRY_FLAG_STALE		= (1 << 1),
};

#endif /* _NBAPI_VOLTOS_MUX_H */
