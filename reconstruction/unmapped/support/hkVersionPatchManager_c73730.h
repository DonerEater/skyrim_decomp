// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the included hkVtableClassRegistry_b2ebd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkVersionPatchManager::findLastPatchIndexForUid.
// get: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// strCmp_aa58f0, notFound: GUESS(low)
// hkVersionPatchManager::findLastPatchIndexForUid, hkVersionPatchManager, UidFromClassVersion, uid, allowRenames: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Patch_c73730, oldName, newName, newVersion, m_uidFromClassVersion, m_patches, m_patchIndexFromUid, unk00, unk10, unk20: GUESS(low); own names, unk ones only keep the places
// patch, index, newUid, first, found: GUESS(low); own names after the use
// Functionaa6960, Mapb2ebd0: from bshavok/hkVtableClassRegistry_b2ebd0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkVtableClassRegistry_b2ebd0.h"

// One entry of the patch list.
struct Patch_c73730
{
    char const* oldName;      // 00
    char const* newName;      // 08
    std::uint32_t unk10;      // 10
    std::int32_t newVersion;  // 14
};

// What the code uses of hkVersionPatchManager.
struct hkVersionPatchManager
{
    struct UidFromClassVersion
    {
        std::uint64_t get(char const *, int) const;  // callee at 0xc744a0
    };

    int findLastPatchIndexForUid(std::uint64_t uid, std::uint32_t allowRenames) const;

    std::uint8_t unk00[0x10];
    UidFromClassVersion* m_uidFromClassVersion;  // 10
    Patch_c73730** m_patches;                    // 18
    std::uint8_t unk20[8];                       // 20
    mutable Mapb2ebd0 m_patchIndexFromUid;       // 28
};

int strCmp_aa58f0(char const*, char const*);  // callee at 0xaa58f0
