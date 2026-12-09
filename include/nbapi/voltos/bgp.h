// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bgp.h
 *
 * 	Border Gateway Protocol (BGP)
 */

#ifndef _NBAPI_VOLTOS_BGP_H
#define _NBAPI_VOLTOS_BGP_H

#define BGP_PORT				179
#define BGP_VERSION				4

enum {
	BGP_AFI_UNSPEC				= 0,
#define BGP_AFI_UNSPEC				BGP_AFI_UNSPEC
	BGP_AFI_IPV4_FLOWSPEC			= 1,
#define BGP_AFI_IPV4_FLOWSPEC			BGP_AFI_IPV4_FLOWSPEC
	BGP_AFI_IPV4_MDT			= 2,
#define BGP_AFI_IPV4_MDT			BGP_AFI_IPV4_MDT
	BGP_AFI_IPV4_MULTICAST			= 3,
#define BGP_AFI_IPV4_MULTICAST			BGP_AFI_IPV4_MULTICAST
	BGP_AFI_IPV4_MVPN			= 4,
#define BGP_AFI_IPV4_MVPN			BGP_AFI_IPV4_MVPN
	BGP_AFI_IPV4_UNICAST			= 5,
#define BGP_AFI_IPV4_UNICAST			BGP_AFI_IPV4_UNICAST
	BGP_AFI_IPV6_FLOWSPEC			= 6,
#define BGP_AFI_IPV6_FLOWSPEC			BGP_AFI_IPV6_FLOWSPEC
	BGP_AFI_IPV6_MULTICAST			= 7,
#define BGP_AFI_IPV6_MULTICAST			BGP_AFI_IPV6_MULTICAST
	BGP_AFI_IPV6_MVPN			= 8,
#define BGP_AFI_IPV6_MVPN			BGP_AFI_IPV6_MVPN
	BGP_AFI_IPV6_UNICAST			= 9,
#define BGP_AFI_IPV6_UNICAST			BGP_AFI_IPV6_UNICAST
	BGP_AFI_L2VPN_EVPN			= 10,
#define BGP_AFI_L2VPN_EVPN			BGP_AFI_L2VPN_EVPN
	BGP_AFI_L2VPN_VPLS			= 11,
#define BGP_AFI_L2VPN_VPLS			BGP_AFI_L2VPN_VPLS
	BGP_AFI_NSAP_UNICAST			= 12,
#define BGP_AFI_NSAP_UNICAST			BGP_AFI_NSAP_UNICAST
	BGP_AFI_RTFILTER_UNICAST		= 13,
#define BGP_AFI_RTFILTER_UNICAST		BGP_AFI_RTFILTER_UNICAST
	BGP_AFI_VPNV4_FLOWSPEC			= 14,
#define BGP_AFI_VPNV4_FLOWSPEC			BGP_AFI_VPNV4_FLOWSPEC
	BGP_AFI_VPNV4_MULTICAST			= 15,
#define BGP_AFI_VPNV4_MULTICAST			BGP_AFI_VPNV4_MULTICAST
	BGP_AFI_VPNV4_UNICAST			= 16,
#define BGP_AFI_VPNV4_UNICAST			BGP_AFI_VPNV4_UNICAST
	BGP_AFI_VPNV6_FLOWSPEC			= 17,
#define BGP_AFI_VPNV6_FLOWSPEC			BGP_AFI_VPNV6_FLOWSPEC
	BGP_AFI_VPNV6_UNICAST			= 19,
#define BGP_AFI_VPNV6_UNICAST			BGP_AFI_VPNV6_UNICAST
	__BGP_AFI_MAX__
};

#define BGP_AFI_MAX				(__BGP_AFI_MAX__ - 1)

struct bgp_msg_hdr {
	unsigned char				marker[16];
	__u16 					length;
	__u8 					type;
};

struct bgp_open_pkt {
	struct bgp_msg_hdr			msg_hdr;
};

struct bgp_update_pkt {
	struct bgp_msg_hdr			msg_hdr;
};

struct bgp_notification_pkt {
	struct bgp_msg_hdr			msg_hdr;
};

struct bgp_keepalive_pkt {
	struct bgp_msg_hdr			msg_hdr;
};

struct bgp_route_refresh_pkt {
	struct bgp_msg_hdr			msg_hdr;
};

#endif /* _NBAPI_VOLTOS_BGP_H */
