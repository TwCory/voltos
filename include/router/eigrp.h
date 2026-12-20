// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/router/eigrp.h
 *
 *	Enhanced Interior Gateway Routing Protocol (EIGRP)
 */

#ifndef _ROUTER_EIGRP_H
#define _ROUTER_EIGRP_H

int eigrp_hello_send();
int eigrp_hello_recv();

int eigrp_query_send();
int eigrp_query_recv();

int eigrp_reply_send();
int eigrp_reply_recv();

int eigrp_siaQuery_send();
int eigrp_siaQuery_recv();

int eigrp_siaReply_send();
int eigrp_siaReply_recv();

int eigrp_update_send();
int eigrp_update_recv();

int eigrp_send();
int eigrp_recv();

#endif /* _ROUTER_EIGRP_H */
