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
#define CLI_LEVEL_00		CLI_LEVEL_00
	CLI_LEVEL_01 		= 1,
#define CLI_LEVEL_01		CLI_LEVEL_01
	CLI_LEVEL_02 		= 2,
#define CLI_LEVEL_02		CLI_LEVEL_02
	CLI_LEVEL_03 		= 3,
#define CLI_LEVEL_03		CLI_LEVEL_03
	CLI_LEVEL_04 		= 4,
#define CLI_LEVEL_04		CLI_LEVEL_04
	CLI_LEVEL_05 		= 5,
#define CLI_LEVEL_05		CLI_LEVEL_05
	CLI_LEVEL_06 		= 6,
#define CLI_LEVEL_06		CLI_LEVEL_06
	CLI_LEVEL_07 		= 7,
#define CLI_LEVEL_07		CLI_LEVEL_07
	CLI_LEVEL_08 		= 8,
#define CLI_LEVEL_08		CLI_LEVEL_08
	CLI_LEVEL_09 		= 9,
#define CLI_LEVEL_09		CLI_LEVEL_09
	CLI_LEVEL_10 		= 10,
#define CLI_LEVEL_10		CLI_LEVEL_10
	CLI_LEVEL_11 		= 11,
#define CLI_LEVEL_11		CLI_LEVEL_11
	CLI_LEVEL_12 		= 12,
#define CLI_LEVEL_12		CLI_LEVEL_12
	CLI_LEVEL_13 		= 13,
#define CLI_LEVEL_13		CLI_LEVEL_13
	CLI_LEVEL_14 		= 14,
#define CLI_LEVEL_14		CLI_LEVEL_14
	CLI_LEVEL_15 		= 15,
#define CLI_LEVEL_15		CLI_LEVEL_15
	__CLI_LEVEL_MAX__
};

#define CLI_LEVEL_MAX		(__CLI_LEVEL_MAX__ - 1)

typedef enum __cli_level __cli_level_t;

#endif /* _NBAPI_VOLTOS_PRIVILEGE_H */
