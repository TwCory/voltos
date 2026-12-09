// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/auxvec.h
 *
 * 	Auxilliary Vector Table
 */

#ifndef _NBAPI_VOLTOS_AUXVEC_H
#define _NBAPI_VOLTOS_AUXVEC_H

enum {
	AT_NULL 		= 0,
	AT_IGNORE 		= 1,
	AT_EXECFD 		= 2,
	AT_PHDR 		= 3,
	AT_PHENT 		= 4,
	AT_PHNUM 		= 5,
	AT_PAGESZ 		= 6,
	AT_BASE 		= 7,
	AT_FLAGS 		= 8,
	AT_ENTRY 		= 9,
	AT_NOTELF 		= 10,
	AT_UID 			= 11,
	AT_EUID 		= 12,
	AT_GID 			= 13,
	AT_EGID 		= 14,
	AT_PLATFORM 		= 15,
	AT_HWCAP1 		= 16,
	AT_CLKTCK 		= 17,
	AT_SECURE 		= 23,
	AT_BASE_PLATFORM 	= 24,
	AT_RANDOM 		= 25,
	AT_HWCAP2 		= 26,
	AT_RSEQ_FEATURE_SIZE 	= 27,
	AT_RSEQ_ALIGN 		= 28,
	AT_HWCAP3 		= 29,
	AT_HWCAP4 		= 30,
	AT_EXECFN 		= 31,
	__AT_MAX__
};

#endif /* _NBAPI_VOLTOS_AUXVEC_H */
