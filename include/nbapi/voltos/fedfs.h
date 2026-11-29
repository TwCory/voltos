// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/fedfs.h
 *
 * 	Federated File System (FedFS)
 */

#ifndef _NBAPI_VOLTOS_FEDFS_H
#define _NBAPI_VOLTOS_FEDFS_H

enum {
	FEDFS_OID_UNSPEC,
	FEDFS_OID_Uuid,
	FEDFS_OID_NetAddr,
	FEDFS_OID_NetPort,
	FEDFS_OID_FsnUuid,
	FEDFS_OID_NsdbName,
	FEDFS_OID_NsdbPort,
	FEDFS_OID_NcePrefix,
	FEDFS_OID_FslUuid,
	FEDFS_OID_FslHost,
	FEDFS_OID_FslPort,
	FEDFS_OID_FslTTL,
	FEDFS_OID_NfsPath,
	FEDFS_OID_NfsMajorVer,
	FEDFS_OID_NfsMinorVer,
	FEDFS_OID_NfsCurrency,
	FEDFS_OID_NfsGenFlagWritable,
	FEDFS_OID_NfsGenFlagGoing,
	FEDFS_OID_NfsGenFlagSplit,
	FEDFS_OID_NfsTransFlagRdma,
	FEDFS_OID_NfsClassSimul,
	FEDFS_OID_NfsClassHandle,
	FEDFS_OID_NfsClassFileId,
	FEDFS_OID_NfsClassWriteVer,
	FEDFS_OID_NfsClassChange,
	FEDFS_OID_NfsClassReadDir,
	FEDFS_OID_NfsReadRank,
	FEDFS_OID_NfsReadOrder,
	FEDFS_OID_NfsWriteRank,
	FEDFS_OID_NfsWriteOrder,
	FEDFS_OID_NfsVarSub,
	FEDFS_OID_NfsValidFor,
	FEDFS_OID_NfsURI,
	FEDFS_OID_NsdbContainerInfo,
	FEDFS_OID_Fsn,
	FEDFS_OID_Fsl,
	FEDFS_OID_NfsFsl,
	__FEDFS_OID_MAX__
};

#define FEDFS_OID_MAX		(__FEDFS_OID_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_FEDFS_H */
