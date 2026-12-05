// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/voltos/asm-linkage.h
 *
 */

#ifndef _VOLTOS_ASM_LINKAGE_H
#define _VOLTOS_ASM_LINKAGE_H

#ifndef ASM_NL
#define ASM_NL			;
#endif /* ASM_NL */

#ifdef __cplusplus
#define CPP_ASM_LINKAGE		extern "C"
#else
#define CPP_ASM_LINKAGE
#endif

#ifndef asm_linkage
#define asm_linkage		CPP_ASM_LINKAGE
#endif /* asm_linkage */



#endif /* _VOLTOS_ASM_LINKAGE_H */
