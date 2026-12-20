// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/fcntl.h
 *
 */

#ifndef _NBAPI_VOLTOS_FCNTL_H
#define _NBAPI_VOLTOS_FCNTL_H

#define F_VOLTOS_BASE			(1536)

enum {
	F_SET_LEASE			= (F_VOLTOS_BASE + 1),
#define F_SET_LEASE
	F_GET_LEASE 			= (F_VOLTOS_BASE + 2),
#define F_GET_LEASE
	F_SET_PIPE_SIZE 		= (F_VOLTOS_BASE + 3),
#define F_SET_PIPE_SIZE
	F_GET_PIPE_SIZE 		= (F_VOLTOS_BASE + 4),
#define F_GET_PIPE_SIZE
	F_SET_SEALS 			= (F_VOLTOS_BASE + 5),
#define F_SET_SEALS
	F_GET_SEALS 			= (F_VOLTOS_BASE + 6),
#define F_GET_SEALS
	F_SET_RW_HINT 			= (F_VOLTOS_BASE + 7),
#define F_SET_RW_HINT
	F_GET_RW_HINT 			= (F_VOLTOS_BASE + 8),
#define F_GET_RW_HINT
	F_SET_FILE_RW_HINT 		= (F_VOLTOS_BASE + 9),
#define F_SET_FILE_RW_HINT
	F_GET_FILE_RW_HINT 		= (F_VOLTOS_BASE + 10),
#define F_GET_FILE_RW_HINT
	F_SET_DELEGATION 		= (F_VOLTOS_BASE + 11),
#define F_SET_DELEGATION
	F_GET_DELEGATION 		= (F_VOLTOS_BASE + 12),
#define F_GET_DELEGATION
	__F_MAX__
};

#define F_MAX				(__F_MAX__ - 1)

struct delegation {
	__u32 d_flags;
	__u16 d_type;
	__u16 d_padding;
};

#endif /* _NBAPI_VOLTOS_FCNTL_H */
