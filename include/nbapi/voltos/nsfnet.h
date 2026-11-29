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
	IGP_MSD_TYPE_Base_MPLS_Imposition 		= 1,
	IGP_MSD_TYPE_ERLD 				= 2,
	IGP_MSD_TYPE_Readable_Label_Depth 		= 3,
	IGP_MSD_TYPE_SRH_Max_SL 			= 41,
	IGP_MSD_TYPE_SRH_Max_End_Pop 			= 42,
	IGP_MSD_TYPE_SRH_Max_H_Encaps 			= 44,
	IGP_MSD_TYPE_SRH_Max_End_D 			= 45,
	__IGP_MSD_TYPE_MAX__
};

#define IGP_MSD_TYPE_MAX				(__IGP_MSD_TYPE_MAX__ - 1)

enum {
	IGP_LAA_ID_RSVP_TE 				= (1 << 0),
	IGP_LAA_ID_SR_POLICY 				= (1 << 1),
	IGP_LAA_ID_LFA 					= (1 << 2),
	IGP_LAA_ID_Flexible_Algorithm 			= (1 << 3),
};

enum {
	IGP_METRIC_TYPE_IGP 				= 0,
	IGP_METRIC_TYPE_Min_Unidirectional_Link_Delay 	= 1,
	IGP_METRIC_TYPE_TE_Default 			= 2,
	IGP_METRIC_TYPE_Bandwidth 			= 3,
	__IGP_METRIC_TYPE_MAX__
};

#define IGP_METRIC_TYPE_MAX				(__IGP_METRIC_TYPE_MAX__ - 1)

enum {
	IGP_FAD_FLAG_Prefix_Metric 			= (1 << 0),
};

enum {
	IGP_CFT_ALGORITHM_UNSPEC 			= 0,
	IGP_CFT_ALGORITHM_Modified_MANET_Reduction 	= 1,
	__IGP_CFT_ALGORITHM_MAX__
};

#define IGP_CFT_ALGORITHM_MAX				(__IGP_CFT_ALGORITHM_MAX__ - 1)

enum {
	IGP_FAPC_RULE_01 				= 1,
	IGP_FAPC_RULE_02 				= 2,
	IGP_FAPC_RULE_03 				= 3,
	IGP_FAPC_RULE_04 				= 4,
	IGP_FAPC_RULE_05 				= 5,
	IGP_FAPC_RULE_06 				= 6,
	IGP_FAPC_RULE_07 				= 7,
	IGP_FAPC_RULE_08 				= 8,
	IGP_FAPC_RULE_09 				= 9,
	IGP_FAPC_RULE_10 				= 10,
	__IGP_FAPC_RULE_MAX__
};

#define IGP_FAPC_RULE_MAX				(__IGP_FAPC_RULE_MAX__ - 1)

#endif /* _NBAPI_VOLTOS_NSFNET_H */
