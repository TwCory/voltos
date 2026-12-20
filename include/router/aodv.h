// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/router/aodv.h
 *
 *	Ad Hoc On-Demand Distance Vector (AODV)
 */

#ifndef _ROUTER_AODV_H
#define _ROUTER_AODV_H

int aodv_RERR_send();
int aodv_RERR_recv();

int aodv_RREP_send();
int aodv_RREP_recv();

int aodv_RREP_ACK_send();
int aodv_RREP_ACK_recv();

int aodv_RREQ_send();
int aodv_RREQ_recv();

int aodv_send();
int aodv_recv();

#endif /* _ROUTER_AODV_H */
