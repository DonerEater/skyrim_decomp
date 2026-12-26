// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the set template of the accepted unit for 0x641700 (bscore/BSTSetBase_641700).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSetHashPolicy_9f6290, HashKey, a_hashOut, a_key, hash: GUESS(low)
// HashKeyce2570: GUESS(low); named as in the merged unit bsscript/TESQuest_3d8610.h
// BSTSetBase_641700: declared in the included BSTSetBase_641700.h, labelled there
#pragma once

#include "../bscore/BSTSetBase_641700.h"

#include <cstdint>

// Writes the hash of a 32-bit key to a_hashOut.
void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);  // callee at 0xce2570

// Hashes a form id. The caller at 0x9da820, the merged SkyrimVM::RemoveInventoryEventFilter, passes the id of a form.
struct BSTSetHashPolicy_9f6290
{
    static std::uint32_t HashKey(std::uint32_t a_key)
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        return hash;
    }
};
