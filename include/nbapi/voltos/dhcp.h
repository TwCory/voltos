// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dhcp.h
 *
 * 	Dynamic Host Configuration Protocol (DHCP)
 */

#ifndef _NBAPI_VOLTOS_DHCP_H
#define _NBAPI_VOLTOS_DHCP_H

#define DHCP_SERVER_PORT	67
#define DHCP_CLIENT_PORT	68

enum {
	DHCP_OPTION_Pad,
	DHCP_OPTION_Subnet_Mask,
	DHCP_OPTION_Time_Offset,
	DHCP_OPTION_Router,
	DHCP_OPTION_Time_Server,
	DHCP_OPTION_Name_Server,
	DHCP_OPTION_Domain_Server,
	DHCP_OPTION_Log_Server,
	DHCP_OPTION_Quote_Server,
};

enum {
	DHCP_MSG_TYPE_
};

struct dhcp_pkt {

};

#endif /* _NBAPI_VOLTOS_DHCP_H */
