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
#define FEDFS_OID_UNSPEC			FEDFS_OID_UNSPEC
	FEDFS_OID_UUID 				= 1,
#define FEDFS_OID_UUID				FEDFS_OID_UUID
	FEDFS_OID_NetAddr 			= 2,
#define FEDFS_OID_NetAddr			FEDFS_OID_NetAddr
	FEDFS_OID_NetPort 			= 3,
#define FEDFS_OID_NetPort			FEDFS_OID_NetPort
	FEDFS_OID_FSNUUID 			= 4,
#define FEDFS_OID_FSNUUID			FEDFS_OID_FSNUUID
	FEDFS_OID_NSDBName 			= 5,
#define FEDFS_OID_NSDBName			FEDFS_OID_NSDBName
	FEDFS_OID_NSDBPort 			= 6,
#define FEDFS_OID_NSDBPort			FEDFS_OID_NSDBPort
	FEDFS_OID_NCEPrefix 			= 7,
#define FEDFS_OID_NCEPrefix			FEDFS_OID_NCEPrefix
	FEDFS_OID_FSLUUID 			= 8,
#define FEDFS_OID_FSLUUID			FEDFS_OID_FSLUUID
	FEDFS_OID_FSLHost 			= 9,
#define FEDFS_OID_FSLHost			FEDFS_OID_FSLHost
	FEDFS_OID_FSLPort 			= 10,
#define FEDFS_OID_FSLPort			FEDFS_OID_FSLPort
	FEDFS_OID_FSLTTL 			= 11,
#define FEDFS_OID_FSLTTL			FEDFS_OID_FSLTTL
	FEDFS_OID_NFSPath 			= 12,
#define FEDFS_OID_NFSPath			FEDFS_OID_NFSPath
	FEDFS_OID_NFSMajorVer 			= 13,
#define FEDFS_OID_NFSMajorVer			FEDFS_OID_NFSMajorVer
	FEDFS_OID_NFSMinorVer 			= 14,
#define FEDFS_OID_NFSMinorVer			FEDFS_OID_NFSMinorVer
	FEDFS_OID_NFSCurrency 			= 15,
#define FEDFS_OID_NFSCurrency			FEDFS_OID_NFSCurrency
	FEDFS_OID_NFSGenFlagWritable 		= 16,
#define FEDFS_OID_NFSGenFlagWritable		FEDFS_OID_NFSGenFlagWritable
	FEDFS_OID_NFSGenFlagGoing 		= 17,
#define FEDFS_OID_NFSGenFlagGoing		FEDFS_OID_NFSGenFlagGoing
	FEDFS_OID_NFSGenFlagSplit 		= 18,
#define FEDFS_OID_NFSGenFlagSplit		FEDFS_OID_NFSGenFlagSplit
	FEDFS_OID_NFSTransFlagRDMA 		= 19,
#define FEDFS_OID_NFSTransFlagRDMA		FEDFS_OID_NFSTransFlagRDMA
	FEDFS_OID_NFSClassSimul 		= 20,
#define FEDFS_OID_NFSClassSimul			FEDFS_OID_NFSClassSimul
	FEDFS_OID_NFSClassHandle 		= 21,
#define FEDFS_OID_NFSClassHandle		FEDFS_OID_NFSClassHandle
	FEDFS_OID_NFSClassFileID 		= 22,
#define FEDFS_OID_NFSClassFileID		FEDFS_OID_NFSClassFileID
	FEDFS_OID_NFSClassWriteVer 		= 23,
#define FEDFS_OID_NFSClassWriteVer		FEDFS_OID_NFSClassWriteVer
	FEDFS_OID_NFSClassChange 		= 24,
#define FEDFS_OID_NFSClassChange		FEDFS_OID_NFSClassChange
	FEDFS_OID_NFSClassReadDir 		= 25,
#define FEDFS_OID_NFSClassReadDir		FEDFS_OID_NFSClassReadDir
	FEDFS_OID_NFSReadRank 			= 26,
#define FEDFS_OID_NFSReadRank			FEDFS_OID_NFSReadRank
	FEDFS_OID_NFSReadOrder 			= 27,
#define FEDFS_OID_NFSReadOrder			FEDFS_OID_NFSReadOrder
	FEDFS_OID_NFSWriteRank 			= 28,
#define FEDFS_OID_NFSWriteRank			FEDFS_OID_NFSWriteRank
	FEDFS_OID_NFSWriteOrder 		= 29,
#define FEDFS_OID_NFSWriteOrder			FEDFS_OID_NFSWriteOrder
	FEDFS_OID_NFSVarSub 			= 30,
#define FEDFS_OID_NFSVarSub			FEDFS_OID_NFSVarSub
	FEDFS_OID_NFSValidFor 			= 31,
#define FEDFS_OID_NFSValidFor			FEDFS_OID_NFSValidFor
	FEDFS_OID_NFSURI 			= 32,
#define FEDFS_OID_NFSURI			FEDFS_OID_NFSURI
	FEDFS_OID_NSDBContainerInfo 		= 33,
#define FEDFS_OID_NSDBContainerInfo		FEDFS_OID_NSDBContainerInfo
	FEDFS_OID_FSN 				= 34,
#define FEDFS_OID_FSN				FEDFS_OID_FSN
	FEDFS_OID_FSL 				= 35,
#define FEDFS_OID_FSL				FEDFS_OID_FSL
	FEDFS_OID_NFSFSL 			= 36,
#define FEDFS_OID_NFSFSL			FEDFS_OID_NFSFSL
	__FEDFS_OID_MAX__
};

#define FEDFS_OID_MAX				(__FEDFS_OID_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_FEDFS_H */
