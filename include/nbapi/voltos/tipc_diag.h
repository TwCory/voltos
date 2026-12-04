// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/tipc_diag.h
 *
 */

#ifndef _NBAPI_VOLTOS_TIPC_DIAG_H
#define _NBAPI_VOLTOS_TIPC_DIAG_H

struct tipc_diag_req {
	__u8 			tdiag_family;
	__u8 			tdiag_protocol;
	__u16 			pad;
	__u32 			tdiag_states;
};

#endif /* _NBAPI_VOLTOS_TIPC_DIAG_H */
