// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/gnss.h
 *
 */

#ifndef _NBAPI_VOLTOS_GNSS_H
#define _NBAPI_VOLTOS_GNSS_H

enum {
	GNSS_TYPE_UNSPEC		= 0,
#define GNSS_TYPE_UNSPEC		GNSS_TYPE_UNSPEC
	GNSS_TYPE_GPS			= 1,
#define GNSS_TYPE_GPS			GNSS_TYPE_GPS
	GNSS_TYPE_GALILEO		= 2,
#define GNSS_TYPE_GALILEO		GNSS_TYPE_GALILEO
	__GNSS_TYPE_MAX__
};

#define GNSS_TYPE_MAX			(__GNSS_TYPE_MAX__ - 1)

enum {
	GNSS_STATE_
};

enum {
	GNSS_LOCK_STATE_
};

enum {
	GNSS_TRACKING_STATE_
};

enum {
	GNSS_ALARM_STATE_
};

enum {
	GNSS_ACQ_FLAG_
};

#endif /* _NBAPI_VOLTOS_GNSS_H */
