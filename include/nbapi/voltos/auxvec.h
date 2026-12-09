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
#define AT_NULL			AT_NULL
	AT_IGNORE 		= 1,
#define AT_IGNORE		AT_IGNORE
	AT_EXECFD 		= 2,
#define AT_EXECFD		AT_EXECFD
	AT_PHDR 		= 3,
#define AT_PHDR			AT_PHDR
	AT_PHENT 		= 4,
#define AT_PHENT		AT_PHENT
	AT_PHNUM 		= 5,
#define AT_PHNUM		AT_PHNUM
	AT_PAGESZ 		= 6,
#define AT_PAGESZ		AT_PAGESZ
	AT_BASE 		= 7,
#define AT_BASE			AT_BASE
	AT_FLAGS 		= 8,
#define AT_FLAGS		AT_FLAGS
	AT_ENTRY 		= 9,
#define AT_ENTRY		AT_ENTRY
	AT_NOTELF 		= 10,
#define AT_NOTELF		AT_NOTELF
	AT_UID 			= 11,
#define AT_UID			AT_UID
	AT_EUID 		= 12,
#define AT_EUID			AT_EUID
	AT_GID 			= 13,
#define AT_GID			AT_GID
	AT_EGID 		= 14,
#define AT_EGID			AT_EGID
	AT_PLATFORM 		= 15,
#define AT_PLATFORM		AT_PLATFORM
	AT_HWCAP1 		= 16,
#define AT_HWCAP1		AT_HWCAP1
	AT_CLKTCK 		= 17,
#define AT_CLKTCK		AT_CLKTCK
	AT_SECURE 		= 23,
#define AT_SECURE		AT_SECURE
	AT_BASE_PLATFORM 	= 24,
#define AT_BASE_PLATFORM	AT_BASE_PLATFORM
	AT_RANDOM 		= 25,
#define AT_RANDOM		AT_RANDOM
	AT_HWCAP2 		= 26,
#define AT_HWCAP2		AT_HWCAP2
	AT_RSEQ_FEATURE_SIZE 	= 27,
#define AT_RSEQ_FEATURE_SIZE	AT_RSEQ_FEATURE_SIZE
	AT_RSEQ_ALIGN 		= 28,
#define AT_RSEQ_ALIGN		AT_RSEQ_ALIGN
	AT_HWCAP3 		= 29,
#define AT_HWCAP3		AT_HWCAP3
	AT_HWCAP4 		= 30,
#define AT_HWCAP4		AT_HWCAP4
	AT_EXECFN 		= 31,
#define AT_EXECFN		AT_EXECFN
	__AT_MAX__
};

#define AT_MAX			(__AT_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_AUXVEC_H */
