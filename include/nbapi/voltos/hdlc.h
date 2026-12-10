// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/hdlc.h
 *
 * 	High-Level Data Link Control (HDLC)
 */

#ifndef _NBAPI_VOLTOS_HDLC_H
#define _NBAPI_VOLTOS_HDLC_H

#define HDLC_MTU_MIN		10
#define HDLC_MTU_MAX		2000
#define HDLC_MTU_DEFAULT	1500

#define HDLC_MRU_MIN		20
#define HDLC_MRU_MAX		4000
#define HDLC_MRU_DEFAULT	1600

struct hdlc_hdr {
	__u8 addr;
	__u8 ctrl;
	unsigned char payload[];
} __attribute__ ((packed));

struct chdlc_hdr {
	__u8 addr;
	__u8 ctrl;
	__net16	proto;
	unsigned char payload[];
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_HDLC_H */
