// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/pfsync.h
 *
 * 	Packet Filter Sync (PfSync) Protocol
 */

#ifndef _NBAPI_VOLTOS_PFSYNC_H
#define _NBAPI_VOLTOS_PFSYNC_H

#define PFSYNC_GROUP			0xE00000F0U
#define PFSYNC_PROTOCOL			240
#define PFSYNC_TTL			255
#define PFSYNC_VERSION			5

#define PFSYNC_MD5_DIGEST_LEN		(16)

struct pfsync_hdr {
	__u8 version;
	__u8 pad;
	__net16 length;
	unsigned char digest[PFSYNC_MD5_DIGEST_LEN];
} __attribute__ ((packed));

struct pfsync_subhdr {
	__u8 action;
	__u8 pad;
	__net16 entry_count;
} __attribute__ ((packed));

#endif /* _NBAPI_VOLTOS_PFSYNC_H */
