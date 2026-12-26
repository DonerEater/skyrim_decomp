// Source exposure: mixed (the pinned image listing; names from the sibling through the merged neighbours).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainUtils: STANDIN SIBLING(fo4-private@1b765c70, author-permission); the class of the merged neighbours 0x51ca70 and 0x51ccd0
// BSsprintf: GUESS(medium); the name the merged neighbours use for 0x118990
// BGSTerrainUtils::Function51cd10, a_buffer, a_bufferLen, a_worldName, a_fromData, format, g_format18e3530, g_format18e3548: GUESS(low)
#pragma once

#include <cstddef>

int BSsprintf(char* a_buffer, std::size_t a_bufferLen, const char* a_format, ...);  // callee at 0x118990

extern const char g_format18e3530[];
extern const char g_format18e3548[];

// The merged BGSTerrainUtils headers declare the class without this function.
class BGSTerrainUtils
{
public:
    static void Function51cd10(char* a_buffer, unsigned int a_bufferLen, const char* a_worldName, bool a_fromData);  // compared: 0x51cd10
};
