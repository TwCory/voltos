// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/kdev_t.h
 *
 */

#ifndef __NBAPI_KDEV_T_H__
#define __NBAPI_KDEV_T_H__

#define MAJOR(dev)		((dev) >> 8)
#define MINOR(dev)		((dev) & 0xFF)
#define MKDEV(major, minor)	((major) << 8 | (minor))

#endif /* __NBAPI_KDEV_T_H__ */
