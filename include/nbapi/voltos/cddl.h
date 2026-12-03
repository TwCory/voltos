// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/cddl.h
 *
 *	Concise Data Definition Language (CDDL)
 */

#ifndef _NBAPI_VOLTOS_CDDL_H
#define _NBAPI_VOLTOS_CDDL_H

/* Control Operators */
enum {
	CDDL_CO_UNSPEC			= 0,
	CDDL_CO_Size			= 1,
	CDDL_CO_Bits			= 2,
	CDDL_CO_Regexp			= 3,
	CDDL_CO_Cbor			= 4,
	CDDL_CO_Cborseq			= 5,
	CDDL_CO_Within			= 6,
	CDDL_CO_And			= 7,
	CDDL_CO_Lt			= 8,
	CDDL_CO_Le			= 9,
	CDDL_CO_Gt			= 10,
	CDDL_CO_Ge			= 11,
	CDDL_CO_Eq			= 12,
	CDDL_CO_Ne			= 13,
	CDDL_CO_Default			= 14,
	CDDL_CO_Sndv			= 15,
	CDDL_CO_Sndvseq			= 16,
	CDDL_CO_Oid			= 17,
	CDDL_CO_Plus			= 18,
	CDDL_CO_Cat			= 19,
	CDDL_CO_Det			= 20,
	CDDL_CO_Abnf			= 21,
	CDDL_CO_Abnfb			= 22,
	CDDL_CO_Feature			= 23,
	CDDL_CO_B64U			= 24,
	CDDL_CO_B64U_Sloppy		= 25,
	CDDL_CO_B64C			= 26,
	CDDL_CO_B64C_Sloppy		= 27,
	CDDL_CO_B45			= 28,
	CDDL_CO_B32			= 29,
	CDDL_CO_H32			= 30,
	CDDL_CO_Hex			= 31,
	CDDL_CO_Hexlc			= 32,
	CDDL_CO_Hexuc			= 33,
	CDDL_CO_Base10			= 34,
	CDDL_CO_Printf			= 35,
	CDDL_CO_Json			= 36,
	CDDL_CO_Join			= 37,
	__CDDL_CO_MAX__
};

#define CDDL_CO_MAX			(__CDDL_CO_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_CDDL_H */
