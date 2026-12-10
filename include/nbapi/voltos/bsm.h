// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/bsm.h
 *
 * 	Backhaul Session Manager
 */

#ifndef _NBAPI_VOLTOS_BSM_H
#define _NBAPI_VOLTOS_BSM_H

#define BSM_PORT			8303
#define BSM_VERSION			1

#define BSM_SESSION_MAX			2048

#define BSM_GROUP_NAME_SIZE		(32)
#define BSM_SET_NAME_SIZE		(32)

typedef unsigned short			__bsm_session_id_t;

enum {
	BSM_GROUP_STATUS_OutOfService	= 0,
#define BSM_GROUP_STATUS_OutOfService	BSM_GROUP_STATUS_OutOfService
	BSM_GROUP_STATUS_InService	= 1,
#define BSM_GROUP_STATUS_InService	BSM_GROUP_STATUS_InService
	__BSM_GROUP_STATUS_MAX__
};

#define BSM_GROUP_STATUS_MAX		(__BSM_GROUP_STATUS_MAX__ - 1)

enum {
	BSM_GROUP_USE_STATUS_None	= 0,
#define BSM_GROUP_USE_STATUS_None	BSM_GROUP_USE_STATUS_None
	BSM_GROUP_USE_STATUS_Standby	= 1,
#define BSM_GROUP_USE_STATUS_Standby	BSM_GROUP_USE_STATUS_Standby
	BSM_GROUP_USE_STATUS_Active	= 2,
#define BSM_GROUP_USE_STATUS_Active	BSM_GROUP_USE_STATUS_Active
	__BSM_GROUP_USE_STATUS_MAX__
};

#define BSM_GROUP_USE_STATUS_MAX	(__BSM_GROUP_USE_STATUS_MAX__ - 1)

enum {
	BSM_SESSION_STATE_UNSPEC	= 0,
#define BSM_SESSION_STATE_UNSPEC	BSM_SESSION_STATE_UNSPEC
	BSM_SESSION_STATE_OPEN		= 1,
#define BSM_SESSION_STATE_OPEN		BSM_SESSION_STATE_OPEN
	BSM_SESSION_STATE_OPEN_WAIT	= 2,
#define BSM_SESSION_STATE_OPEN_WAIT	BSM_SESSION_STATE_OPEN_WAIT
	BSM_SESSION_STATE_OPEN_XFER	= 3,
#define BSM_SESSION_STATE_OPEN_XFER	BSM_SESSION_STATE_OPEN_XFER
	BSM_SESSION_STATE_CLOSE		= 4,
#define BSM_SESSION_STATE_CLOSE		BSM_SESSION_STATE_CLOSE
	__BSM_SESSION_STATE_MAX__
};

#define BSM_SESSION_STATE_MAX		(__BSM_SESSION_STATE_MAX__ - 1)

struct bsm_group_stats {
	unsigned long nr_failover_success;
	unsigned long nr_failover_failure;

	unsigned long rx_active_packets;
	unsigned long rx_standby_packets;

	unsigned long nr_pdu_dispatch_errors;
};

struct bsm_session_stats {
	unsigned long nr_resets;
	unsigned long nr_auto_resets;

	unsigned long nr_rudp_transitions_total;
	unsigned long nr_rudp_transitions_last_reset;

	unsigned long rx_packets_total;
	unsigned long rx_packets_last_reset;

	unsigned long rx_errors_total;
	unsigned long rx_errors_last_reset;

	unsigned long tx_packets_total;
	unsigned long tx_packets_last_reset;

	unsigned long tx_errors_blocking_total;
	unsigned long tx_errors_blocking_last_reset;

	unsigned long tx_errors_other_total;
	unsigned long tx_errors_other_last_reset;
};

#endif /* _NBAPI_VOLTOS_BSM_H */
