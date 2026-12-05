// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_serial.h
 *
 *	Synchronous serial interfaces
 */

#ifndef _NBAPI_VOLTOS_IF_SERIAL_H
#define _NBAPI_VOLTOS_IF_SERIAL_H

enum {
	SERIAL_MODE_DCE 		= 0,
#define SERIAL_MODE_DCE			SERIAL_MODE_DCE
	SERIAL_MODE_DTE 		= 1,
#define SERIAL_MODE_DTE			SERIAL_MODE_DTE
	__SERIAL_MODE_MAX__
};

#define SERIAL_MODE_MAX			(__SERIAL_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IF_SERIAL_H */
