// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/nsfnet.h
 *
 */

#ifndef _NBAPI_VOLTOS_NSFNET_H
#define _NBAPI_VOLTOS_NSFNET_H

#define IGP_PROTOCOL					9
#define NSFNET_PROTOCOL					85

enum {
	IGP_ALGORITHM_SPF 				= 0,
#define IGP_ALGORITHM_SPF				IGP_ALGORITHM_SPF
	IGP_ALGORITHM_Strict_SPF 			= 1,
#define IGP_ALGORITHM_Strict_SPF			IGP_ALGORITHM_Strict_SPF
	__IGP_ALGORITHM_MAX__
};

#define IGP_ALGORITHM_MAX				(__IGP_ALGORITHM_MAX__ - 1)

enum {
	IGP_MSD_TYPE_UNSPEC 				= 0,
#define IGP_MSD_TYPE_UNSPEC				IGP_MSD_TYPE_UNSPEC
	IGP_MSD_TYPE_Base_MPLS_Imposition 		= 1,
#define IGP_MSD_TYPE_Base_MPLS_Imposition		IGP_MSD_TYPE_Base_MPLS_Imposition
	IGP_MSD_TYPE_ERLD 				= 2,
#define IGP_MSD_TYPE_ERLD				IGP_MSD_TYPE_ERLD
	IGP_MSD_TYPE_Readable_Label_Depth 		= 3,
#define IGP_MSD_TYPE_Readable_Label_Depth		IGP_MSD_TYPE_Readable_Label_Depth
	IGP_MSD_TYPE_SRH_Max_SL 			= 41,
#define IGP_MSD_TYPE_SRH_Max_SL				IGP_MSD_TYPE_SRH_Max_SL
	IGP_MSD_TYPE_SRH_Max_End_Pop 			= 42,
#define IGP_MSD_TYPE_SRH_Max_End_Pop			IGP_MSD_TYPE_SRH_Max_End_Pop
	IGP_MSD_TYPE_SRH_Max_H_Encaps 			= 44,
#define IGP_MSD_TYPE_SRH_Max_H_Encaps			IGP_MSD_TYPE_SRH_Max_H_Encaps
	IGP_MSD_TYPE_SRH_Max_End_D 			= 45,
#define IGP_MSD_TYPE_SRH_Max_End_D			IGP_MSD_TYPE_SRH_Max_End_D
	__IGP_MSD_TYPE_MAX__
};

#define IGP_MSD_TYPE_MAX				(__IGP_MSD_TYPE_MAX__ - 1)

enum {
	IGP_LAA_ID_RSVP_TE 				= (1 << 0),
#define IGP_LAA_ID_RSVP_TE				IGP_LAA_ID_RSVP_TE
	IGP_LAA_ID_SR_Policy 				= (1 << 1),
#define IGP_LAA_ID_SR_Policy				IGP_LAA_ID_SR_Policy
	IGP_LAA_ID_LFA 					= (1 << 2),
#define IGP_LAA_ID_LFA					IGP_LAA_ID_LFA
	IGP_LAA_ID_Flexible_Algorithm 			= (1 << 3),
#define IGP_LAA_ID_Flexible_Algorithm			IGP_LAA_ID_Flexible_Algorithm
};

enum {
	IGP_METRIC_TYPE_IGP 				= 0,
#define IGP_METRIC_TYPE_IGP				IGP_METRIC_TYPE_IGP
	IGP_METRIC_TYPE_Min_Unidirectional_Link_Delay 	= 1,
#define IGP_METRIC_TYPE_Min_Unidirectional_Link_Delay	IGP_METRIC_TYPE_Min_Unidirectional_Link_Delay
	IGP_METRIC_TYPE_TE_Default 			= 2,
#define IGP_METRIC_TYPE_TE_Default			IGP_METRIC_TYPE_TE_Default
	IGP_METRIC_TYPE_Bandwidth 			= 3,
#define IGP_METRIC_TYPE_Bandwidth			IGP_METRIC_TYPE_Bandwidth
	__IGP_METRIC_TYPE_MAX__
};

#define IGP_METRIC_TYPE_MAX				(__IGP_METRIC_TYPE_MAX__ - 1)

enum {
	IGP_FAD_FLAG_Prefix_Metric 			= (1 << 0),
#define IGP_FAD_FLAG_Prefix_Metric			IGP_FAD_FLAG_Prefix_Metric
};

enum {
	IGP_CFT_ALGORITHM_UNSPEC 			= 0,
#define IGP_CFT_ALGORITHM_UNSPEC			IGP_CFT_ALGORITHM_UNSPEC
	IGP_CFT_ALGORITHM_Modified_MANET_Reduction 	= 1,
#define IGP_CFT_ALGORITHM_Modified_MANET_Reduction	IGP_CFT_ALGORITHM_Modified_MANET_Reduction
	__IGP_CFT_ALGORITHM_MAX__
};

#define IGP_CFT_ALGORITHM_MAX				(__IGP_CFT_ALGORITHM_MAX__ - 1)

enum {
	IGP_FAPC_RULE_01 				= 1,
#define IGP_FAPC_RULE_01				IGP_FAPC_RULE_01
	IGP_FAPC_RULE_02 				= 2,
#define IGP_FAPC_RULE_02				IGP_FAPC_RULE_02
	IGP_FAPC_RULE_03 				= 3,
#define IGP_FAPC_RULE_03				IGP_FAPC_RULE_03
	IGP_FAPC_RULE_04 				= 4,
#define IGP_FAPC_RULE_04				IGP_FAPC_RULE_04
	IGP_FAPC_RULE_05 				= 5,
#define IGP_FAPC_RULE_05				IGP_FAPC_RULE_05
	IGP_FAPC_RULE_06 				= 6,
#define IGP_FAPC_RULE_06				IGP_FAPC_RULE_06
	IGP_FAPC_RULE_07 				= 7,
#define IGP_FAPC_RULE_07				IGP_FAPC_RULE_07
	IGP_FAPC_RULE_08 				= 8,
#define IGP_FAPC_RULE_08				IGP_FAPC_RULE_08
	IGP_FAPC_RULE_09 				= 9,
#define IGP_FAPC_RULE_09				IGP_FAPC_RULE_09
	IGP_FAPC_RULE_10 				= 10,
#define IGP_FAPC_RULE_10				IGP_FAPC_RULE_10
	__IGP_FAPC_RULE_MAX__
};

#define IGP_FAPC_RULE_MAX				(__IGP_FAPC_RULE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_NSFNET_H */
