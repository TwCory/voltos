// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_channel.h
 *
 *	Ethernet multi-interface channels (a.k.a. EtherChannel)
 */

#ifndef _NBAPI_VOLTOS_IF_CHANNEL_H
#define _NBAPI_VOLTOS_IF_CHANNEL_H

enum {
	PORT_CHANNEL_MODE_UNSPEC		= 0,
	PORT_CHANNEL_MODE_L2			= 1,
	PORT_CHANNEL_MODE_L3			= 2,
	__PORT_CHANNEL_MODE_MAX__
};

enum {
	PORT_CHANNEL_P_UNSPEC			= 0,
	PORT_CHANNEL_P_LACP			= 1,
	PORT_CHANNEL_P_PAgP			= 2,
	PORT_CHANNEL_P_Static			= 3,
	__PORT_CHANNEL_P_MAX__
};

#endif /* _NBAPI_VOLTOS_IF_CHANNEL_H */
