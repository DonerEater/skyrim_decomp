// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14eeb20 ImageSpaceManager::GetConsoleBaseData
// CI hash: 0x14eeb20 ?GetConsoleBaseData@ImageSpaceManager@@QEAAPEAUImageSpaceBaseData@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427daaa0.cpp:32
// Adapted bodies: the steps of GetConsoleBaseData, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427daaa0.cpp:32 (CC0-1.0)
#include "ImageSpaceManager_14eeb20.h"

// Gives the settings the console changes and makes them the ones in use. The first call copies them from the base settings.
ImageSpaceBaseData* ImageSpaceManager::GetConsoleBaseData()
{
    constexpr std::uint32_t kImageSpaceContext = 0x21;

    const AutoMemContext context(kImageSpaceContext);
    if (!consoleBaseData) {
        consoleBaseData = new ImageSpaceBaseData(*baseData);
    }
    overrideBaseData = consoleBaseData;
    return overrideBaseData;
}
