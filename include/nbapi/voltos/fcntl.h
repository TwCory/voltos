// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/fcntl.h
 *
 */

#ifndef _NBAPI_VOLTOS_FCNTL_H
#define _NBAPI_VOLTOS_FCNTL_H

#define F_VOLTOS_BASE			(0)

enum {
	F_SET_LEASE			= (F_VOLTOS_BASE + 1),
	F_GET_LEASE 			= (F_VOLTOS_BASE + 2),
	F_SET_PIPE_SIZE 		= (F_VOLTOS_BASE + 3),
	F_GET_PIPE_SIZE 		= (F_VOLTOS_BASE + 4),
	F_SET_SEALS 			= (F_VOLTOS_BASE + 5),
	F_GET_SEALS 			= (F_VOLTOS_BASE + 6),
	F_SET_RW_HINT 			= (F_VOLTOS_BASE + 7),
	F_GET_RW_HINT 			= (F_VOLTOS_BASE + 8),
	F_SET_FILE_RW_HINT 		= (F_VOLTOS_BASE + 9),
	F_GET_FILE_RW_HINT 		= (F_VOLTOS_BASE + 10),
	F_SET_DELEGATION 		= (F_VOLTOS_BASE + 11),
	F_GET_DELEGATION 		= (F_VOLTOS_BASE + 12),
	__F_MAX__
};

#endif /* _NBAPI_VOLTOS_FCNTL_H */
