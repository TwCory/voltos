// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mpls_label.h
 *
 */

#ifndef _NBAPI_VOLTOS_MPLS_LABEL_H
#define _NBAPI_VOLTOS_MPLS_LABEL_H

enum {
	MPLS_LABEL_P_UNSPEC		= 0,
	MPLS_LABEL_P_Connected		= 1,
	MPLS_LABEL_P_LDP		= 2,
	MPLS_LABEL_P_Local		= 3,
	MPLS_LABEL_P_mLDP		= 4,
	MPLS_LABEL_P_RSVP		= 5,
	MPLS_LABEL_P_Static		= 6,
	MPLS_LABEL_P_TDP		= 7,
	__MPLS_LABEL_P_MAX__
};

#endif /* _NBAPI_VOLTOS_MPLS_LABEL_H */
