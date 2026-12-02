// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/idxp.h
 *
 *	Intrusion Detection eXchange Protocol (IDXP)
 */

#ifndef _NBAPI_VOLTOS_IDXP_H
#define _NBAPI_VOLTOS_IDXP_H

enum {
	IDXP_OPTION_UNSPEC			= 0,
#define IDXP_OPTION_UNSPEC			IDXP_OPTION_UNSPEC
	IDXP_OPTION_ChannelPriority		= 1,
#define IDXP_OPTION_ChannelPriority		IDXP_OPTION_ChannelPriority
	IDXP_OPTION_StreamType			= 2,
#define IDXP_OPTION_StreamType			IDXP_OPTION_StreamType
	__IDXP_OPTION_MAX__
};

#define IDXP_OPTION_MAX				(__IDXP_OPTION_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IDXP_H */
