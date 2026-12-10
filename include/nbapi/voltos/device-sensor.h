// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/device-sensor.h
 *
 * 	Device Sensor feature
 */

#ifndef _NBAPI_VOLTOS_DEVICE_SENSOR_H
#define _NBAPI_VOLTOS_DEVICE_SENSOR_H

#define DS_VERSION				1

enum {
	DS_ADDR_TYPE_UNSPEC 			= 0,
#define DS_ADDR_TYPE_UNSPEC			DS_ADDR_TYPE_UNSPEC
	DS_ADDR_TYPE_EUI48_MAC 			= 1,
#define DS_ADDR_TYPE_EUI48_MAC			DS_ADDR_TYPE_EUI48_MAC
	DS_ADDR_TYPE_EUI64_MAC 			= 2,
#define DS_ADDR_TYPE_EUI64_MAC			DS_ADDR_TYPE_EUI64_MAC
	__DS_ADDR_TYPE_MAX__
};

#define DS_ADDR_TYPE_MAX			(__DS_ADDR_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_DEVICE_SENSOR_H */
