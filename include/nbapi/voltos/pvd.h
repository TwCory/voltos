// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/pvd.h
 *
 *	Provisioning Domain (PvD)
 */

#ifndef _NBAPI_VOLTOS_PVD_H
#define _NBAPI_VOLTOS_PVD_H

enum {
	PVD_OPT_FLAG_H 		= (1 << 0),
#define PVD_OPT_FLAG_H		PVD_OPT_FLAG_H
	PVD_OPT_FLAG_L 		= (1 << 1),
#define PVD_OPT_FLAG_L		PVD_OPT_FLAG_L
	PVD_OPT_FLAG_R 		= (1 << 2),
#define PVD_OPT_FLAG_R		PVD_OPT_FLAG_R
};

#endif /* _NBAPI_VOLTOS_PVD_H */
