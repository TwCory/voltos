// SPDX-License-Identifier: BSD-3-Clause

/*
 *	include/nbapi/voltos/vxml.h
 *
 *	VoiceXML (VXML)
 */

#ifndef _NBAPI_VOLTOS_VXML_H
#define _NBAPI_VOLTOS_VXML_H

#define VXMLv1					1
#define VXMLv2					2

#define VXML_TREE_MEMORY_SIZE_MIN		64
#define VXML_TREE_MEMORY_SIZE_MAX		100000
#define VXML_TREE_MEMORY_SIZE_DEFAULT		1000

enum {
	VXML_FLAG_ALLOW_STAR_DIGIT		= (1 << 0),
	VXML_FLAG_AUDIO_ERROR			= (1 << 1),
	VXML_FLAG_LOGGING_TAG			= (1 << 2),
	VXML_FLAG_VERSION_2			= (1 << 3),
};

#endif /* _NBAPI_VOLTOS_VXML_H */
