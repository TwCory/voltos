// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_ether.h
 *
 *	Ethernet interfaces
 */

#ifndef _NBAPI_VOLTOS_IF_ETHER_H
#define _NBAPI_VOLTOS_IF_ETHER_H

#define ETH_ADDR_LEN				(6)
#define ETH_FCS_LEN				(4)
#define ETH_HDR_LEN				(14)
#define ETH_TYPE_LEN				(2)
#define ETH_DATA_LEN				(1500)
#define ETH_FRAME_LEN				(1514)

#define ETH_MTU_MIN				68U
#define ETH_MTU_MAX				65535U
#define ETH_MTU_DEFAULT				1500U

enum {
	ETH_TYPE_UNSPEC				= 0x0000,
#define ETH_TYPE_UNSPEC				ETH_TYPE_UNSPEC
	ETH_TYPE_XNS_IDP			= 0x0600,
#define ETH_TYPE_XNS_IDP			ETH_TYPE_XNS_IDP
	ETH_TYPE_IPv4				= 0x0800,
#define ETH_TYPE_IPv4				ETH_TYPE_IPv4
	ETH_TYPE_X75				= 0x0801,
#define ETH_TYPE_X75				ETH_TYPE_X75
	ETH_TYPE_NBS				= 0x0802,
#define ETH_TYPE_NBS				ETH_TYPE_NBS
	ETH_TYPE_ECMA				= 0x0803,
#define ETH_TYPE_ECMA				ETH_TYPE_ECMA
	ETH_TYPE_Chaosnet			= 0x0804,
#define ETH_TYPE_Chaosnet			ETH_TYPE_Chaosnet
	ETH_TYPE_X25				= 0x0805,
#define ETH_TYPE_X25				ETH_TYPE_X25
	ETH_TYPE_ARP				= 0x0806,
#define ETH_TYPE_ARP				ETH_TYPE_ARP
	ETH_TYPE_XNS_Compat			= 0x0807,
#define ETH_TYPE_XNS_Compat			ETH_TYPE_XNS_Compat
	ETH_TYPE_VINES				= 0x0BAD,
#define ETH_TYPE_VINES				ETH_TYPE_VINES
	ETH_TYPE_TRILL				= 0x22F3,
#define ETH_TYPE_TRILL				ETH_TYPE_TRILL
	ETH_TYPE_ISIS				= 0x22F4,
#define ETH_TYPE_ISIS				ETH_TYPE_ISIS
	ETH_TYPE_LAT				= 0x6004,
#define ETH_TYPE_LAT				ETH_TYPE_LAT
	ETH_TYPE_RARP				= 0x8035,
#define ETH_TYPE_RARP				ETH_TYPE_RARP
	ETH_TYPE_AppleTalk			= 0x809B,
#define ETH_TYPE_AppleTalk			ETH_TYPE_AppleTalk
	ETH_TYPE_SNA				= 0x80D5,
#define ETH_TYPE_SNA				ETH_TYPE_SNA
	ETH_TYPE_AARP				= 0x80F3,
#define ETH_TYPE_AARP				ETH_TYPE_AARP
	ETH_TYPE_IPX				= 0x8137,
#define ETH_TYPE_IPX				ETH_TYPE_IPX
	ETH_TYPE_SNMP				= 0x814C,
#define ETH_TYPE_SNMP				ETH_TYPE_SNMP
	ETH_TYPE_XTP				= 0x817D,
#define ETH_TYPE_XTP				ETH_TYPE_XTP
	ETH_TYPE_IPv6				= 0x86DD,
#define ETH_TYPE_IPv6				ETH_TYPE_IPv6
	ETH_TYPE_EPON				= 0x8808,
#define ETH_TYPE_EPON				ETH_TYPE_EPON
	ETH_TYPE_Slow				= 0x8809,
#define ETH_TYPE_Slow				ETH_TYPE_Slow
	ETH_TYPE_PPP				= 0x880B,
#define ETH_TYPE_PPP				ETH_TYPE_PPP
	ETH_TYPE_GSMP				= 0x880C,
#define ETH_TYPE_GSMP				ETH_TYPE_GSMP
	ETH_TYPE_MPLS				= 0x8847,
#define ETH_TYPE_MPLS				ETH_TYPE_MPLS
	ETH_TYPE_MPLS_UA			= 0x8848,
#define ETH_TYPE_MPLS_UA			ETH_TYPE_MPLS_UA
	ETH_TYPE_PPPoE_DS			= 0x8863,
#define ETH_TYPE_PPPoE_DS			ETH_TYPE_PPPoE_DS
	ETH_TYPE_PPPoE_SS			= 0x8864,
#define ETH_TYPE_PPPoE_SS			ETH_TYPE_PPPoE_SS
	ETH_TYPE_IEEE8021X			= 0x888E,
#define ETH_TYPE_IEEE8021X			ETH_TYPE_IEEE8021X
	ETH_TYPE_LLDP				= 0x88CC,
#define ETH_TYPE_LLDP				ETH_TYPE_LLDP
	ETH_TYPE_MRP				= 0x88E3,
#define ETH_TYPE_MRP				ETH_TYPE_MRP
	ETH_TYPE_MACsec				= 0x88E5,
#define ETH_TYPE_MACsec				ETH_TYPE_MACsec
	ETH_TYPE_MVRP				= 0x88F5,
#define ETH_TYPE_MVRP				ETH_TYPE_MVRP
	ETH_TYPE_MMRP				= 0x88F6,
#define ETH_TYPE_MMRP				ETH_TYPE_MMRP
	ETH_TYPE_PTP				= 0x88F7,
#define ETH_TYPE_PTP				ETH_TYPE_PTP
	ETH_TYPE_NSH				= 0x894F,
#define ETH_TYPE_NSH				ETH_TYPE_NSH
	ETH_TYPE_Loopback			= 0x9000,
#define ETH_TYPE_Loopback			ETH_TYPE_Loopback
	ETH_TYPE_Multi_Topology			= 0x9A22,
#define ETH_TYPE_Multi_Topology			ETH_TYPE_Multi_Topology
	ETH_TYPE_LoWPAN				= 0xA0ED,
#define ETH_TYPE_LoWPAN				ETH_TYPE_LoWPAN
	__ETH_TYPE_MAX__
};

#define ETH_TYPE_MAX				(__ETH_TYPE_MAX__ - 1)

struct eth_hdr {
	unsigned char 				dst[ETH_ADDR_LEN];
	unsigned char 				src[ETH_ADDR_LEN];
	__net16 				type;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_IF_ETHER_H */
