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
#define CDDL_CO_UNSPEC			CDDL_CO_UNSPEC
	CDDL_CO_Size			= 1,
#define CDDL_CO_Size			CDDL_CO_Size
	CDDL_CO_Bits			= 2,
#define CDDL_CO_Bits			CDDL_CO_Bits
	CDDL_CO_Regexp			= 3,
#define CDDL_CO_Regexp			CDDL_CO_Regexp
	CDDL_CO_Cbor			= 4,
#define CDDL_CO_Cbor			CDDL_CO_Cbor
	CDDL_CO_Cborseq			= 5,
#define CDDL_CO_Cborseq			CDDL_CO_Cborseq
	CDDL_CO_Within			= 6,
#define CDDL_CO_Within			CDDL_CO_Within
	CDDL_CO_And			= 7,
#define CDDL_CO_And			CDDL_CO_And
	CDDL_CO_Lt			= 8,
#define CDDL_CO_Lt			CDDL_CO_Lt
	CDDL_CO_Le			= 9,
#define CDDL_CO_Le			CDDL_CO_Le
	CDDL_CO_Gt			= 10,
#define CDDL_CO_Gt			CDDL_CO_Gt
	CDDL_CO_Ge			= 11,
#define CDDL_CO_Ge			CDDL_CO_Ge
	CDDL_CO_Eq			= 12,
#define CDDL_CO_Eq			CDDL_CO_Eq
	CDDL_CO_Ne			= 13,
#define CDDL_CO_Ne			CDDL_CO_Ne
	CDDL_CO_Default			= 14,
#define CDDL_CO_Default			CDDL_CO_Default
	CDDL_CO_Sndv			= 15,
#define CDDL_CO_Sndv			CDDL_CO_Sndv
	CDDL_CO_Sndvseq			= 16,
#define CDDL_CO_Sndvseq			CDDL_CO_Sndvseq
	CDDL_CO_Oid			= 17,
#define CDDL_CO_Oid			CDDL_CO_Oid
	CDDL_CO_Plus			= 18,
#define CDDL_CO_Plus			CDDL_CO_Plus
	CDDL_CO_Cat			= 19,
#define CDDL_CO_Cat			CDDL_CO_Cat
	CDDL_CO_Det			= 20,
#define CDDL_CO_Det			CDDL_CO_Det
	CDDL_CO_Abnf			= 21,
#define CDDL_CO_Abnf			CDDL_CO_Abnf
	CDDL_CO_Abnfb			= 22,
#define CDDL_CO_Abnfb			CDDL_CO_Abnfb
	CDDL_CO_Feature			= 23,
#define CDDL_CO_Feature			CDDL_CO_Feature
	CDDL_CO_B64U			= 24,
#define CDDL_CO_B64U			CDDL_CO_B64U
	CDDL_CO_B64U_Sloppy		= 25,
#define CDDL_CO_B64U_Sloppy		CDDL_CO_B64U_Sloppy
	CDDL_CO_B64C			= 26,
#define CDDL_CO_B64C			CDDL_CO_B64C
	CDDL_CO_B64C_Sloppy		= 27,
#define CDDL_CO_B64C_Sloppy		CDDL_CO_B64C_Sloppy
	CDDL_CO_B45			= 28,
#define CDDL_CO_B45			CDDL_CO_B45
	CDDL_CO_B32			= 29,
#define CDDL_CO_B32			CDDL_CO_B32
	CDDL_CO_H32			= 30,
#define CDDL_CO_H32			CDDL_CO_H32
	CDDL_CO_Hex			= 31,
#define CDDL_CO_Hex			CDDL_CO_Hex
	CDDL_CO_Hexlc			= 32,
#define CDDL_CO_Hexlc			CDDL_CO_Hexlc
	CDDL_CO_Hexuc			= 33,
#define CDDL_CO_Hexuc			CDDL_CO_Hexuc
	CDDL_CO_Base10			= 34,
#define CDDL_CO_Base10			CDDL_CO_Base10
	CDDL_CO_Printf			= 35,
#define CDDL_CO_Printf			CDDL_CO_Printf
	CDDL_CO_Json			= 36,
#define CDDL_CO_Json			CDDL_CO_Json
	CDDL_CO_Join			= 37,
#define CDDL_CO_Join			CDDL_CO_Join
	__CDDL_CO_MAX__
};

#define CDDL_CO_MAX			(__CDDL_CO_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_CDDL_H */
