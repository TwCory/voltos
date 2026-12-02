// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_channel.h
 *
 *	Ethernet multi-interface channels (a.k.a. EtherChannel)
 */

#ifndef _NBAPI_VOLTOS_IF_CHANNEL_H
#define _NBAPI_VOLTOS_IF_CHANNEL_H

enum {
	PORT_CHANNEL_MODE_UNSPEC,
	PORT_CHANNEL_MODE_L2,
	PORT_CHANNEL_MODE_L3,
	__PORT_CHANNEL_MODE_MAX__
};

enum {
	PORT_CHANNEL_P_UNSPEC,
	PORT_CHANNEL_P_LACP,
	PORT_CHANNEL_P_PAgP,
	PORT_CHANNEL_P_Static,
	__PORT_CHANNEL_P_MAX__
};

#endif /* _NBAPI_VOLTOS_IF_CHANNEL_H */
