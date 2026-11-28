// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/gmpls_wson.h
 *
 *	Generalized Multi-Protocol Label Switching (GMPLS)
 *	Wavelength-Switched Optical Networks (WSON)
 */

#ifndef _NBAPI_VOLTOS_GMPLS_WSON_H
#define _NBAPI_VOLTOS_GMPLS_WSON_H

enum {
	GMPLS_WSON_RBI_SUBFIELD_UNSPEC					= 0,
#define GMPLS_WSON_RBI_SUBFIELD_UNSPEC					GMPLS_WSON_RBI_SUBFIELD_UNSPEC
	GMPLS_WSON_RBI_SUBFIELD_Optical_Interface_Class_List		= 1,
#define GMPLS_WSON_RBI_SUBFIELD_Optical_Interface_Class_List		GMPLS_WSON_RBI_SUBFIELD_Optical_Interface_Class_List
	GMPLS_WSON_RBI_SUBFIELD_Acceptable_Client_Signal_List		= 2,
#define GMPLS_WSON_RBI_SUBFIELD_Acceptable_Client_Signal_List		GMPLS_WSON_RBI_SUBFIELD_Acceptable_Client_Signal_List
	GMPLS_WSON_RBI_SUBFIELD_Input_Bit_Rate_List			= 3,
#define GMPLS_WSON_RBI_SUBFIELD_Input_Bit_Rate_List			GMPLS_WSON_RBI_SUBFIELD_Input_Bit_Rate_List
	GMPLS_WSON_RBI_SUBFIELD_Processing_Capability_List		= 4,
#define GMPLS_WSON_RBI_SUBFIELD_Processing_Capability_List		GMPLS_WSON_RBI_SUBFIELD_Processing_Capability_List
	__GMPLS_WSON_RBI_SUBFIELD_MAX__
};

#define GMPLS_WSON_RBI_SUBFIELD_MAX					(__GMPLS_WSON_RBI_SUBFIELD_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_GMPLS_WSON_H */
