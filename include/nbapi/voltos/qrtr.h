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

struct sockaddr_qrtr {
	__kernel_sa_family_t 		sqrtr_family;
	__u32				sqrtr_node;
	__u32				sqrtr_port;
};

struct qrtr_control_pkt {

};

#endif /* _NBAPI_VOLTOS_QRTR_H */
