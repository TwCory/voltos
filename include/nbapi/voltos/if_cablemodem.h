// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/if_cablemodem.h
 *
 *	Cable modem interfaces
 */

#ifndef _NBAPI_VOLTOS_IF_CABLEMODEM_H
#define _NBAPI_VOLTOS_IF_CABLEMODEM_H

enum {
	CABLE_MODEM_P_NONE		= 0,
#define CABLE_MODEM_P_NONE		CABLE_MODEM_P_NONE
	CABLE_MODEM_P_DOCSIS		= 1,
#define CABLE_MODEM_P_DOCSIS		CABLE_MODEM_P_DOCSIS
	__CABLE_MODEM_P_MAX__
};

#define CABLE_MODEM_P_MAX		(__CABLE_MODEM_P_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_IF_CABLEMODEM_H */
