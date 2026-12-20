// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/router/olsr.h
 *
 *	Optimized Link State Routing (OLSR)
 */

#ifndef _ROUTER_OLSR_H
#define _ROUTER_OLSR_H

int olsr_HELLO_send();
int olsr_HELLO_recv();

int olsr_TC_send();
int olsr_TC_recv();

int olsr_MID_send();
int olsr_MID_recv();

int olsr_HNA_send();
int olsr_HNA_recv();

int olsr_send();
int olsr_recv();

#endif /* _ROUTER_OLSR_H */
