// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vc-class.h
 *
 *	Virtual Circuit Class
 */

#ifndef _NBAPI_VOLTOS_VC_CLASS_H
#define _NBAPI_VOLTOS_VC_CLASS_H

#define VC_CLASS_NAME_SIZE		(32)

enum {
	VC_CLASS_TYPE_UNSPEC		= 0,
#define VC_CLASS_TYPE_UNSPEC		VC_CLASS_TYPE_UNSPEC
	VC_CLASS_TYPE_ATM		= 1,
#define VC_CLASS_TYPE_ATM		VC_CLASS_TYPE_ATM
	__VC_CLASS_TYPE_MAX__
};

#define VC_CLASS_TYPE_MAX		(__VC_CLASS_TYPE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_VC_CLASS_H */
