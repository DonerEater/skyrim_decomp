// Source exposure: mixed (the pinned image listing; names from the sibling through the merged neighbours).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x51cd10 BGSTerrainUtils::Function51cd10
// CI hash: 0x51cd10 ?Function51cd10@BGSTerrainUtils@@SAXPEADIPEBD_N@Z
// Adapted bodies: none.
#include "BGSTerrainUtils_51cd10.h"

// Writes a file name that contains the world's name, in one of two formats. The function's neighbours suggest that it is the world's
// level-of-detail settings file, and the parameter that one format has the data folder in front (a guess).
void BGSTerrainUtils::Function51cd10(char* a_buffer, unsigned int a_bufferLen, const char* a_worldName, bool a_fromData)
{
    const char* format = g_format18e3548;
    if (a_fromData) {
        format = g_format18e3530;
    }
    BSsprintf(a_buffer, a_bufferLen, format, a_worldName);
}
