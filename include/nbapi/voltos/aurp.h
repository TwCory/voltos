// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/aurp.h
 *
 * 	AppleTalk Update-based Routing Protocol (AURP)
 */

#ifndef _NBAPI_VOLTOS_AURP_H
#define _NBAPI_VOLTOS_AURP_H

#define AURP_PORT				387

#define AURP_TICKLE_TIME_MIN			0
#define AURP_TICKLE_TIME_MAX			100
#define AURP_TICKLE_TIME_DEFAULT		10

#define AURP_UPDATE_INTERVAL_MIN		0
#define AURP_UPDATE_INTERVAL_MAX		100
#define AURP_UPDATE_INTERVAL_DEFAULT		10

enum {
	AURP_TICKLE_TIME,
	AURP_UPDATE_INTERVAL,
};

#endif /* _NBAPI_VOLTOS_AURP_H */
