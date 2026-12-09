// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/elf.h
 *
 */

#ifndef _NBAPI_VOLTOS_ELF_H
#define _NBAPI_VOLTOS_ELF_H

#include <voltos/elf-em.h>
#include <voltos/types.h>

typedef __u32	Elf32_Addr;
typedef __u16	Elf32_Half;
typedef __u32	Elf32_Off;
typedef __i32	Elf32_IWord;
typedef __u32	Elf32_Word;
typedef __u16	Elf32_Versym;

typedef __u64	Elf64_Addr;
typedef __u16	Elf64_Half;
typedef __i16	Elf64_IHalf;
typedef __u64	Elf64_Off;
typedef __i32	Elf64_IWord;
typedef __u32	Elf64_Word;
typedef __u64	Elf64_Xword;
typedef __i64	Elf64_IxWord;
typedef __u16	Elf64_Versym;

#endif /* _NBAPI_VOLTOS_ELF_H */
