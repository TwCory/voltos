// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/voltos/limits.h
 *
 */

#ifndef _VOLTOS_LIMITS_H
#define _VOLTOS_LIMITS_H

#include <voltos/types.h>
#include <nbapi/voltos/limits.h>

#define SIZE_MAX		(~(size_t)0)
#define SSIZE_MAX		((ssize_t)(SIZE_MAX >> 1))

#define DMA_ADDR_MAX		(~(dma_addr_t)0)
#define PHY_ADDR_MAX		(~(phy_addr_t)0)
#define RESOURCE_SIZE_MAX	((resource_size_t)~0)

#define U8_MAX			((u8)~0U)
#define I8_MAX			((i8)(U8_MAX >> 1))
#define I8_MIN			((i8)(-I8_MAX - 1))
#define U16_MAX			((u16)~0U)
#define I16_MAX			((i16)(U16_MAX >> 1))
#define I16_MIN			((i16)(-I16_MAX - 1))
#define U32_MAX			((u32)~0U)
#define U32_MIN			((u32)0)
#define I32_MAX			((i32)(U32_MAX >> 1))
#define I32_MIN			((i32)(-I32_MAX - 1))
#define U64_MAX			((u64)~0ULL)
#define I64_MAX			((i64)(U64_MAX >> 1))
#define I64_MIN			((i64)(-I64_MAX - 1))

#endif /* _VOLTOS_LIMITS_H */
