// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/fras.h
 *
 * 	IBM Frame Relay Access Support (FRAS)
 */

#ifndef _NBAPI_VOLTOS_FRAS_H
#define _NBAPI_VOLTOS_FRAS_H

#define FRAS_HOST_NAME_SIZE			(32)
#define FRAS_MAP_NAME_SIZE			(32)

enum {
	FRAS_CONNECTION_TYPE_UNSPEC		= 0,
	FRAS_CONNECTION_TYPE_FRAME_RELAY	= 1,
	FRAS_CONNECTION_TYPE_LLC		= 2,
	__FRAS_CONNECTION_TYPE_MAX__
};

enum {
	FRAS_LLS_ROLE_UNSPEC			= 0,
	FRAS_LLS_ROLE_Primary			= 1,
	FRAS_LLS_ROLE_Secondary			= 2,
	FRAS_LLS_ROLE_Other			= 3,
	__FRAS_LLS_ROLE_MAX__
};

enum {
	FRAS_LSPM_STATE_UNSPEC			= 0,
	FRAS_LSPM_STATE_Reset			= 1,
	FRAS_LSPM_STATE_RqOpnStnSent		= 2,
	FRAS_LSPM_STATE_ExchgXid		= 3,
	FRAS_LSPM_STATE_ConnRqSent		= 4,
	FRAS_LSPM_STATE_SigStnWait		= 5,
	FRAS_LSPM_STATE_ConnRspWait		= 6,
	FRAS_LSPM_STATE_ConnRspSent		= 7,
	FRAS_LSPM_STATE_Contacted		= 8,
	FRAS_LSPM_STATE_DiscWait		= 9,
	__FRAS_LSPM_STATE_MAX__
};

#endif /* _NBAPI_VOLTOS_FRAS_H */
