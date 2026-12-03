// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/ncia.h
 *
 * 	IBM Native Client Interface Architecture (NCIA)
 */

#ifndef _NBAPI_VOLTOS_NCIA_H
#define _NBAPI_VOLTOS_NCIA_H

#define NCIA_SERVER_ID_DEFAULT			1

enum {
	NCIA_CMD_UNSPEC				= 0,
#define NCIA_CMD_UNSPEC				NCIA_CMD_UNSPEC
	NCIA_CMD_Start				= 1,
#define NCIA_CMD_Start				NCIA_CMD_Start
	NCIA_CMD_Stop				= 2,
#define NCIA_CMD_Stop				NCIA_CMD_Stop
	__NCIA_CMD_MAX__
};

#define NCIA_CMD_MAX				(__NCIA_CMD_T_MAX__ - 1)

enum {
	NCIA_TRAFFIC_TYPE_UNSPEC		= 0,
#define NCIA_TRAFFIC_TYPE_UNSPEC		NCIA_TRAFFIC_TYPE_UNSPEC
	NCIA_TRAFFIC_TYPE_SNA			= 1,
#define NCIA_TRAFFIC_TYPE_SNA			NCIA_TRAFFIC_TYPE_SNA
	NCIA_TRAFFIC_TYPE_All			= 2,
#define NCIA_TRAFFIC_TYPE_All			NCIA_TRAFFIC_TYPE_All
	__NCIA_TRAFFIC_TYPE_MAX__
};

#define NCIA_TRAFFIC_TYPE_MAX			(__NCIA_TRAFFIC_TYPE_T_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_NCIA_H */
