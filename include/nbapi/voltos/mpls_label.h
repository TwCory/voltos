// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mpls_label.h
 *
 */

#ifndef _NBAPI_VOLTOS_MPLS_LABEL_H
#define _NBAPI_VOLTOS_MPLS_LABEL_H

enum {
	MPLS_LABEL_P_UNSPEC,
	MPLS_LABEL_P_Connected,
	MPLS_LABEL_P_LDP,
	MPLS_LABEL_P_Local,
	MPLS_LABEL_P_mLDP,
	MPLS_LABEL_P_RSVP,
	MPLS_LABEL_P_Static,
	MPLS_LABEL_P_TDP,
	__MPLS_LABEL_P_MAX__
};

#endif /* _NBAPI_VOLTOS_MPLS_LABEL_H */
