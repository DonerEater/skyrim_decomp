// Source exposure: mixed (the image's run-time type information; the pinned image listing; a similarity report about the public Fallout 4 sibling).
// Code origin: written from the pinned image listing after the merged unit 0x8f0700 (unmapped/support/Obj8f0700), which has the same steps.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_1_o2.cpp:313 resembles HashName (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x88b5f0 CombatPathingRequestGeneric_88b5f0::Slot01
// CI hash: 0x88b5f0 ?Slot01@CombatPathingRequestGeneric_88b5f0@@UEAAIXZ
// HashName, ComputeKey, name, hash, key: GUESS(low)
// Global1954428, text: declared and labelled in unmapped/support/Global1954428.h
// Adapted bodies: HashName, ComputeKey and Slot01 follow unmapped/support/Obj8f0700.cpp (CC0-1.0).
#include "CombatPathingRequestGeneric_88b5f0.h"

#include "../../../unmapped/support/Global1954428.h"

namespace
{
    // The hash of a name.
    inline std::uint32_t HashName(const char* a_name)
    {
        std::uint32_t hash = 0;
        Function0ce2240(hash, a_name, false);
        return hash;
    }

    // The key: the name's hash combined with the two other keys.
    inline std::uint32_t ComputeKey()
    {
        const std::uint32_t name = HashName(Global1954428::text);
        return Function889a80() ^ Function861130() ^ name;
    }
}

// guess: computed once, on first use
std::uint32_t CombatPathingRequestGeneric_88b5f0::Slot01()
{
    static const std::uint32_t key = ComputeKey();
    return key;
}
