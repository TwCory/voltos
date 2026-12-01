// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/fedfs.h
 *
 * 	Federated File System (FedFS)
 */

#ifndef _NBAPI_VOLTOS_FEDFS_H
#define _NBAPI_VOLTOS_FEDFS_H

enum {
	FEDFS_OID_UNSPEC 			= 0,
	FEDFS_OID_UUID 				= 1,
	FEDFS_OID_NetAddr 			= 2,
	FEDFS_OID_NetPort 			= 3,
	FEDFS_OID_FSNUUID 			= 4,
	FEDFS_OID_NSDBName 			= 5,
	FEDFS_OID_NSDBPort 			= 6,
	FEDFS_OID_NCEPrefix 			= 7,
	FEDFS_OID_FSLUUID 			= 8,
	FEDFS_OID_FSLHost 			= 9,
	FEDFS_OID_FSLPort 			= 10,
	FEDFS_OID_FSLTTL 			= 11,
	FEDFS_OID_NFSPath 			= 12,
	FEDFS_OID_NFSMajorVer 			= 13,
	FEDFS_OID_NFSMinorVer 			= 14,
	FEDFS_OID_NFSCurrency 			= 15,
	FEDFS_OID_NFSGenFlagWritable 		= 16,
	FEDFS_OID_NFSGenFlagGoing 		= 17,
	FEDFS_OID_NFSGenFlagSplit 		= 18,
	FEDFS_OID_NFSTransFlagRDMA 		= 19,
	FEDFS_OID_NFSClassSimul 		= 20,
	FEDFS_OID_NFSClassHandle 		= 21,
	FEDFS_OID_NFSClassFileID 		= 22,
	FEDFS_OID_NFSClassWriteVer 		= 23,
	FEDFS_OID_NFSClassChange 		= 24,
	FEDFS_OID_NFSClassReadDir 		= 25,
	FEDFS_OID_NFSReadRank 			= 26,
	FEDFS_OID_NFSReadOrder 			= 27,
	FEDFS_OID_NFSWriteRank 			= 28,
	FEDFS_OID_NFSWriteOrder 		= 29,
	FEDFS_OID_NFSVarSub 			= 30,
	FEDFS_OID_NFSValidFor 			= 31,
	FEDFS_OID_NFSURI 			= 32,
	FEDFS_OID_NSDBContainerInfo 		= 33,
	FEDFS_OID_FSN 				= 34,
	FEDFS_OID_FSL 				= 35,
	FEDFS_OID_NFSFSL 			= 36,
	__FEDFS_OID_MAX__
};

#define FEDFS_OID_MAX				(__FEDFS_OID_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_FEDFS_H */
