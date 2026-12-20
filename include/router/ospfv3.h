// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/router/ospfv3.h
 *
 *	Open Shortest Path First, Version 3 (OSPFv3)
 */

#ifndef _ROUTER_OSPFV3_H
#define _ROUTER_OSPFV3_H

int ospfv3_hello_send();
int ospfv3_hello_recv();

int ospfv3_dbdesc_send();
int ospfv3_dbdesc_recv();

int ospfv3_lsreq_send();
int ospfv3_lsreq_recv();

int ospfv3_lsupd_send();
int ospfv3_lsupd_recv();

int ospfv3_lsack_send();
int ospfv3_lsack_recv();

int ospfv3_send();
int ospfv3_recv();

#endif /* _ROUTER_OSPFV3_H */
