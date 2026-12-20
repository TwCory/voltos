// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/router/ospf.h
 *
 *	Open Shortest Path First (OSPF)
 */

#ifndef _ROUTER_OSPF_H
#define _ROUTER_OSPF_H

int ospf_hello_send();
int ospf_hello_recv();

int ospf_dbdesc_send();
int ospf_dbdesc_recv();

int ospf_lsreq_send();
int ospf_lsreq_recv();

int ospf_lsupd_send();
int ospf_lsupd_recv();

int ospf_lsack_send();
int ospf_lsack_recv();

int ospf_send();
int ospf_recv();

#endif /* _ROUTER_OSPF_H */
