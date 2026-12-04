// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/trill.h
 *
 * 	Transparent Interconnection of Lots of Links (TRILL)
 */

#ifndef _NBAPI_VOLTOS_TRILL_H
#define _NBAPI_VOLTOS_TRILL_H

#define TRILL_ETHERTYPE					0x22F3
#define TRILL_FGL_ETHERTYPE				0x893B
#define TRILL_RBRIDGE_ETHERTYPE				0x8946

enum {
	TRILL_NICKNAME_UNSPEC				= 0x0000,
	TRILL_NICKNAME_Any_RBridge			= 0xFFC0,
	TRILL_NICKNAME_OOMF				= 0xFFC1,
	__TRILL_NICKNAME_MAX__
};

enum {
	TRILL_ETHERTYPE_
};

#endif /* _NBAPI_VOLTOS_TRILL_H */
