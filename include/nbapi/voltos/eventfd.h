// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/eventfd.h
 *
 */

#ifndef _NBAPI_VOLTOS_EVENTFD_H
#define _NBAPI_VOLTOS_EVENTFD_H

enum {
	EFD_SEMAPHORE		= (1 << 0),
#define EFD_SEMAPHORE		EFD_SEMAPHORE
	EFD_CLOEXEC		= (1 << 1),
#define EFD_CLOEXEC		EFD_CLOEXEC
	EFD_NONBLOCK		= (1 << 2),
#define EFD_NONBLOCK		EFD_NONBLOCK
};

#endif /* _NBAPI_VOLTOS_EVENTFD_H */
