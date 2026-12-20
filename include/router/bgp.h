// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/router/bgp.h
 *
 *	Border Gateway Protocol (BGP)
 */

#ifndef _ROUTER_BGP_H
#define _ROUTER_BGP_H

int bgp_open_send();
int bgp_open_recv();

int bgp_update_send();
int bgp_update_recv();

int bgp_notification_send();
int bgp_notification_recv();

int bgp_keepalive_send();
int bgp_keepalive_recv();

int bgp_route_refresh_send();
int bgp_route_refresh_recv();

int bgp_send();
int bgp_recv();

#endif /* _ROUTER_BGP_H */
