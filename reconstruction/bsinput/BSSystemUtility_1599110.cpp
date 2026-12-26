// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community headers; the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_c_o2.cpp:840
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystemutilities/bssystemutility.cpp:40 (read after the match, same logic)
// 0x1599110 BSSystemUtility::Initialize
// Adapted bodies: Initialize follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSSystemUtility_1599110.h"

// Starts all utilities for a title: what ran before is stopped, the title is kept, then each utility and the platform start.
void BSSystemUtility::Initialize(const char* a_title, const char* a_defaultTitleID, std::uint32_t a_parentalLevel, bool a_allowDiscEjectChange,
    bool a_clearCacheDrive, const void* a_networkId, const void* a_networkSignature)
{
    AutoMemContext context(0);

    Destroy();
    if (a_title)
    {
        std::size_t       length = std::strlen(a_title);
        const std::size_t maxLength = sizeof(titleName) - 1;
        length = length > maxLength ? maxLength : length;
        strncpy_s(titleName, length + 1, a_title, length);
    }

    networkId = a_networkId;
    networkSignature = a_networkSignature;
    BSSysInfoSystemUtility::Op159dfc0()->Function159e070();
    BSGameDataSystemUtility::Op15999d0()->Function1599ab0();
    BSDiscBootSystemUtility::Op159efb0()->Initialize(a_defaultTitleID, a_parentalLevel, a_allowDiscEjectChange);
    BSWin32SaveDataSystemUtility::GetSingleton()->Unk_03();
    BSSystemUtilitiesStrings::GetSingleton()->Initialize();
    BSCacheDriveSystemUtility::Op159edf0()->Initialize(a_clearCacheDrive);
    InitializePlatform(a_title, a_defaultTitleID, a_parentalLevel, a_allowDiscEjectChange, a_clearCacheDrive);
}
