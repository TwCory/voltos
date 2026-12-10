// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/qrtr.h
 *
 * 	Qualcomm(R) IPC Router Socket Family
 */

#ifndef _NBAPI_VOLTOS_QRTR_H
#define _NBAPI_VOLTOS_QRTR_H

#include <voltos/socket.h>
#include <voltos/types.h>

#define QRTR_NODE_BCAST			0xFFFFFFFFU
#define QRTR_PORT_CTRL			0xFFFFFFFEU

struct sockaddr_qrtr {
	__kernel_sa_family_t 		sqrtr_family;
	__u32				sqrtr_node;
	__u32				sqrtr_port;
};

enum {
	QRTR_TYPE_UNSPEC		= 0,
#define QRTR_TYPE_UNSPEC		QRTR_TYPE_UNSPEC
	QRTR_TYPE_DATA			= 1,
#define QRTR_TYPE_DATA			QRTR_TYPE_DATA
	QRTR_TYPE_HELLO			= 2,
#define QRTR_TYPE_HELLO			QRTR_TYPE_HELLO
	QRTR_TYPE_BYE			= 3,
#define QRTR_TYPE_BYE			QRTR_TYPE_BYE
	QRTR_TYPE_NEW_SERVER		= 4,
#define QRTR_TYPE_NEW_SERVER		QRTR_TYPE_NEW_SERVER
	QRTR_TYPE_DEL_SERVER		= 5,
#define QRTR_TYPE_DEL_SERVER		QRTR_TYPE_DEL_SERVER
	QRTR_TYPE_DEL_CLIENT		= 6,
#define QRTR_TYPE_DEL_CLIENT		QRTR_TYPE_DEL_CLIENT
	QRTR_TYPE_RESUME_TX		= 7,
#define QRTR_TYPE_RESUME_TX		QRTR_TYPE_RESUME_TX
	QRTR_TYPE_EXIT          	= 8,
#define QRTR_TYPE_EXIT			QRTR_TYPE_EXIT
	QRTR_TYPE_PING         	 	= 9,
#define QRTR_TYPE_PING			QRTR_TYPE_PING
	QRTR_TYPE_NEW_LOOKUP		= 10,
#define QRTR_TYPE_NEW_LOOKUP		QRTR_TYPE_NEW_LOOKUP
	QRTR_TYPE_DEL_LOOKUP		= 11,
#define QRTR_TYPE_DEL_LOOKUP		QRTR_TYPE_DEL_LOOKUP
	__QRTR_TYPE_MAX__
};

#define QRTR_TYPE_MAX			(__QRTR_TYPE_MAX__ - 1)

struct qrtr_ctrl_pkt {
	__le32 command;

	union {
		struct {
			__le32 service;
			__le32 instance;
			__le32 node;
			__le32 port;
		} server;

		struct {
			__le32 node;
			__le32 port;
		} client;
	};
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_QRTR_H */
