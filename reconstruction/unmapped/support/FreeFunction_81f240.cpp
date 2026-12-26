// Source exposure: mixed (names from a sibling decompilation; main's skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function81f240.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x81f240 Function81f240
// CI hash: 0x81f240 ?Function81f240@@YAPEAUHandlePair_81f240@@PEAUHandlePairOwner_81f240@@PEBVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_d_o2.cpp:176
// Adapted bodies: Function81f240, from src/f4staging/f4blk_141020000_d_o2.cpp (0x14102dd70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// pair: GUESS(low)
#include "FreeFunction_81f240.h"

// Gives the first entry that names the reference with either of its two handles, or none.
HandlePair_81f240* Function81f240(HandlePairOwner_81f240* owner, const TESObjectREFR* target)
{
    HandlePairArray_81f240& pairs = owner->pairs;
    for (std::uint32_t i = 0; i < pairs.count; ++i) {
        HandlePair_81f240* pair = &pairs[i];
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> first(pair->first);
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> second(pair->second);
        if (first.get() == target || second.get() == target) {
            return pair;
        }
    }
    return nullptr;
}
