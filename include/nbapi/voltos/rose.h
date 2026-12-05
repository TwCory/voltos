// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/rose.h
 *
 *	ROSE (AF_ROSE) Socket Family
 */

#ifndef _NBAPI_VOLTOS_ROSE_H
#define _NBAPI_VOLTOS_ROSE_H

#include <voltos/ax25.h>
#include <voltos/socket.h>
#include <voltos/types.h>

#define ROSE_MTU			251
#define ROSE_SOL			260

#define ROSE_ADDR_LEN			(5)
#define ROSE_DEVICE_LEN			(16)
#define ROSE_DIGIS_MAX			(6)

struct rose_addr {
	char				s_addr[ROSE_ADDR_LEN];
};

struct sockaddr_rose {
	__kernel_sa_family_t 		srose_family;
	struct rose_addr		srose_addr;
	struct ax25_addr		srose_call;
	int				srose_ndigis;
	struct ax25_addr		srose_digi;
};

struct full_sockaddr_rose {
	__kernel_sa_family_t		fsrose_family;
	struct rose_addr		fsrose_addr;
	struct ax25_addr		fsrose_call;
	unsigned int			fsrose_ndigis;
	struct ax25_addr		fsrose_digis[ROSE_DIGIS_MAX];
};

struct rose_route {
	struct rose_addr		address;
	unsigned short int		mask;
	struct ax25_addr		neighbour;
	char				device[ROSE_DEVICE_LEN];
	unsigned char			ndigis;
	struct ax25_addr		digipeaters[AX25_DIGIS_MAX];
};

struct rose_cause {
	unsigned char 			cause;
	unsigned char 			diagnostic;
};

struct rose_facilities {

};

#endif /* _NBAPI_VOLTOS_ROSE_H */
