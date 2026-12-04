// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/rtc.h
 *
 */

#ifndef _NBAPI_VOLTOS_RTC_H
#define _NBAPI_VOLTOS_RTC_H

struct rtc_time {
	int tm_sec;
	int tm_min;
	int tm_hour;
	int tm_mday;
	int tm_mon;
	int tm_year;
	int tm_wday;
	int tm_yday;
	int tm_isdst;
};

#endif /* _NBAPI_VOLTOS_RTC_H */
