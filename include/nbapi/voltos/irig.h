// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/irig.h
 *
 * 	Inter-Range Instrumentation Group (IRIG)
 */

#ifndef _NBAPI_VOLTOS_IRIG_H
#define _NBAPI_VOLTOS_IRIG_H

enum {
	IRIG_MODE_UNSPEC		= 0,
#define IRIG_MODE_UNSPEC		IRIG_MODE_UNSPEC
	IRIG_MODE_ANALOG		= 1,
#define IRIG_MODE_ANALOG		IRIG_MODE_ANALOG
	IRIG_MODE_DIGITAL		= 2,
#define IRIG_MODE_DIGITAL		IRIG_MODE_DIGITAL
	__IRIG_MODE_MAX__
};

#define IRIG_MODE_MAX			(__IRIG_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IRIG_H */
