// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/privilege.h
 *
 */

#ifndef _NBAPI_VOLTOS_PRIVILEGE_H
#define _NBAPI_VOLTOS_PRIVILEGE_H

/* CLI Privilege Level */
enum __cli_level {
	CLI_LEVEL_00 		= 0,
	CLI_LEVEL_01 		= 1,
	CLI_LEVEL_02 		= 2,
	CLI_LEVEL_03 		= 3,
	CLI_LEVEL_04 		= 4,
	CLI_LEVEL_05 		= 5,
	CLI_LEVEL_06 		= 6,
	CLI_LEVEL_07 		= 7,
	CLI_LEVEL_08 		= 8,
	CLI_LEVEL_09 		= 9,
	CLI_LEVEL_10 		= 10,
	CLI_LEVEL_11 		= 11,
	CLI_LEVEL_12 		= 12,
	CLI_LEVEL_13 		= 13,
	CLI_LEVEL_14 		= 14,
	CLI_LEVEL_15 		= 15,
	__CLI_LEVEL_MAX__
};

typedef enum __cli_level __cli_level_t;

#endif /* _NBAPI_VOLTOS_PRIVILEGE_H */
