// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/dm-ioctl.h
 *
 */

#ifndef _NBAPI_VOLTOS_DM_IOCTL_H
#define _NBAPI_VOLTOS_DM_IOCTL_H

#define DM_TYPE_NAME_SIZE	(16)
#define DM_NAME_SIZE		(128)
#define DM_UUID_SIZE		(129)

enum {
	DM_IOCTL_,
	__DM_IOCTL_MAX__
};

#define DM_IOCTL_MAX		(__DM_IOCTL_MAX__ - 1)

struct dm_ioctl {

};

struct dm_target_spec {

};

struct dm_target_deps {

};

struct dm_name_list {

};

struct dm_target_versions {

};

struct dm_target_msg {

};

#endif /* _NBAPI_VOLTOS_DM_IOCTL_H */
