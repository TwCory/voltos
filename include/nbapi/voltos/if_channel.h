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
#define PORT_CHANNEL_MODE_UNSPEC		PORT_CHANNEL_MODE_UNSPEC
	PORT_CHANNEL_MODE_L2			= 1,
#define PORT_CHANNEL_MODE_L2			PORT_CHANNEL_MODE_L2
	PORT_CHANNEL_MODE_L3			= 2,
#define PORT_CHANNEL_MODE_L3			PORT_CHANNEL_MODE_L3
	__PORT_CHANNEL_MODE_MAX__
};

#define PORT_CHANNEL_MODE_MAX			(__PORT_CHANNEL_MODE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IF_CHANNEL_H */
