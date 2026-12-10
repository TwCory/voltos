// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bgmp.h
 *
 * 	Border Gateway Multicast Protocol (BGMP)
 */

#ifndef _NBAPI_VOLTOS_BGMP_H
#define _NBAPI_VOLTOS_BGMP_H

#define BGMP_PORT	264
#define BGMP_VERSION	1

struct bgmp_msg_hdr {

};

struct bgmp_open_pkt {
	struct bgmp_msg_hdr msg_hdr;
};

struct bgmp_update_pkt {
	struct bgmp_msg_hdr msg_hdr;
};

struct bgmp_notification_pkt {
	struct bgmp_msg_hdr msg_hdr;
};

struct bgmp_keepalive_pkt {
	struct bgmp_msg_hdr msg_hdr;
};

#endif /* _NBAPI_VOLTOS_BGMP_H */
