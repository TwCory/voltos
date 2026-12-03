// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/posix_types.h
 *
 */

#ifndef _NBAPI_VOLTOS_POSIX_TYPES_H
#define _NBAPI_VOLTOS_POSIX_TYPES_H

typedef signed char			__kernel_char_t;
typedef unsigned char			__kernel_uchar_t;

typedef signed short			__kernel_short_t;
typedef unsigned short			__kernel_ushort_t;

typedef signed int			__kernel_int_t;
typedef unsigned int			__kernel_uint_t;

typedef signed long			__kernel_long_t;
typedef unsigned long			__kernel_ulong_t;

typedef signed long long		__kernel_llong_t;
typedef unsigned long long		__kernel_ullong_t;

typedef float				__kernel_float16_t;
typedef float				__kernel_float32_t;
typedef double				__kernel_float64_t;

typedef unsigned short 			__kernel_gid16_t;
typedef unsigned int			__kernel_gid32_t;
typedef unsigned long long		__kernel_gid64_t;

typedef unsigned short			__kernel_uid16_t;
typedef unsigned int			__kernel_uid32_t;
typedef unsigned long long		__kernel_uid64_t;

typedef unsigned short			__kernel_pid16_t;
typedef unsigned int			__kernel_pid32_t;
typedef unsigned long long		__kernel_pid64_t;

typedef int				__kernel_caddr_t;
typedef int				__kernel_clock_t;
typedef int				__kernel_clockid_t;
typedef int				__kernel_daddr_t;
typedef int				__kernel_fd_t;
typedef int				__kernel_index_t;
typedef unsigned long			__kernel_ino_t;
typedef int				__kernel_key_t;
typedef int				__kernel_loff_t;
typedef int				__kernel_mode_t;
typedef int				__kernel_nlink_t;
typedef int				__kernel_off_t;
typedef unsigned int			__kernel_old_gid_t;
typedef unsigned int			__kernel_old_uid_t;
typedef int				__kernel_ptrdiff_t;
typedef signed int			__kernel_ssize_t;
typedef unsigned int			__kernel_size_t;
typedef int				__kernel_suseconds_t;
typedef int				__kernel_time_t;
typedef int				__kernel_timer_t;
typedef unsigned int			__kernel_uoff_t;

#ifndef __FD_SET_SIZE
#define __FD_SET_SIZE			(1024)
#endif /* __FD_SET_SIZE */

typedef struct {
	unsigned long 			fds_bits[__FD_SET_SIZE / (8 * sizeof(long))];
} __kernel_fd_set;

typedef void 				(*__kernel_sighandler_t)(int);

typedef unsigned char 			__kernel_nibble_t;
typedef unsigned char 			__kernel_byte_t;
typedef unsigned char 			__kernel_octet_t;
typedef unsigned short 			__kernel_hextet_t;

#endif /* _NBAPI_VOLTOS_POSIX_TYPES_H */
