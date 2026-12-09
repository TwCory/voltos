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
	QRTR_TYPE_DATA			= 1,
	QRTR_TYPE_HELLO			= 2,
	QRTR_TYPE_BYE			= 3,
	QRTR_TYPE_NEW_SERVER		= 4,
	QRTR_TYPE_DEL_SERVER		= 5,
	QRTR_TYPE_DEL_CLIENT		= 6,
	QRTR_TYPE_RESUME_TX		= 7,
	QRTR_TYPE_EXIT          	= 8,
	QRTR_TYPE_PING         	 	= 9,
	QRTR_TYPE_NEW_LOOKUP		= 10,
	QRTR_TYPE_DEL_LOOKUP		= 11,
	__QRTR_TYPE_MAX__
};

struct qrtr_ctrl_pkt {
	__le32 				command;

	union {
		struct {
			__le32 		service;
			__le32 		instance;
			__le32 		node;
			__le32 		port;
		} server;

		struct {
			__le32 		node;
			__le32 		port;
		} client;
	};
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_QRTR_H */
