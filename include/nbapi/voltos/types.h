// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/types.h
 *
 */

#ifndef _NBAPI_VOLTOS_TYPES_H
#define _NBAPI_VOLTOS_TYPES_H

#include <voltos/posix_types.h>

typedef signed char			__i8;
typedef unsigned char			__u8;

typedef signed short			__i16;
typedef unsigned short			__u16;

typedef signed int			__i32;
typedef unsigned int			__u32;

typedef signed long long		__i64;
typedef unsigned long long		__u64;

#ifdef HAVE_INT128_TYPE
typedef signed __int128			__i128;
typedef unsigned __int128		__u128;
#else
#define INT128_LEN			(16)
typedef struct {
	signed char 			s_bytes[INT128_LEN];
} __attribute__ ((packed)) __i128;
typedef struct {
	unsigned char 			s_bytes[INT128_LEN];
} __attribute__ ((packed)) __u128;
#endif /* HAVE_INT128_TYPE */

typedef float				__f16;
typedef float				__f32;
typedef double				__f64;

#define FLOAT128_LEN32			(4)
#define FLOAT128_LEN64			(2)
typedef union {
	float				s_float32[FLOAT128_LEN32];
	double				s_float64[FLOAT128_LEN64];
} __attribute__ ((packed)) __f128;

#ifndef __bitwise
#define __bitwise
#endif /* __bitwise */

typedef __u16	__bitwise		__be16;
typedef __u32	__bitwise		__be32;
typedef __u64	__bitwise		__be64;
typedef __u128	__bitwise		__be128;

typedef __u16	__bitwise		__le16;
typedef __u32	__bitwise		__le32;
typedef __u64	__bitwise		__le64;
typedef __u128	__bitwise		__le128;

typedef __u16	__bitwise		__net16;
typedef __u32	__bitwise		__net32;
typedef __u64	__bitwise		__net64;
typedef __u128	__bitwise		__net128;

typedef __u16	__bitwise		__host16;
typedef __u32	__bitwise		__host32;
typedef __u64	__bitwise		__host64;
typedef __u128	__bitwise		__host128;

typedef __u16	__bitwise		__csum16;
typedef __u32	__bitwise		__csum32;

#define __aligned_i64			__i64		__attribute__ ((aligned(8)))
#define __aligned_u64			__u64		__attribute__ ((aligned(8)))
#define __aligned_be64			__be64		__attribute__ ((aligned(8)))
#define __aligned_le64			__le64		__attribute__ ((aligned(8)))
#define __aligned_net64			__net64		__attribute__ ((aligned(8)))
#define __aligned_host64		__host64	__attribute__ ((aligned(8)))

typedef unsigned __bitwise		__poll_t;

#endif /* _NBAPI_VOLTOS_TYPES_H */
