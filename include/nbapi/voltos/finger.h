// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/finger.h
 *
 * 	Finger protocol
 */

#ifndef _NBAPI_VOLTOS_FINGER_H
#define _NBAPI_VOLTOS_FINGER_H

#define FINGER_PORT			79

enum {
	FINGER_VERSION_UNSPEC 		= 0,
	FINGER_VERSION_CLASSIC 		= 1,
	FINGER_VERSION_WEB 		= 2,
	__FINGER_VERSION_MAX__
};

#endif /* _NBAPI_VOLTOS_FINGER_H */
