// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/mld.h
 *
 * 	Multicast Listener Discovery (MLD)
 */

#ifndef _NBAPI_VOLTOS_MLD_H
#define _NBAPI_VOLTOS_MLD_H

enum {
	MLD_MSG_TYPE_QUERY 		= 130,
	MLD_MSG_TYPE_REPORT 		= 131,
	MLD_MSG_TYPE_DONE 		= 132,
	MLD_MSG_TYPE_REPORT_V2 		= 143,
	__MLD_MSG_TYPE_MAX__
};

#endif /* _NBAPI_VOLTOS_MLD_H */
