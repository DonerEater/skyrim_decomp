// Source exposure: mixed (community declarations through hkReferencedObject.h; the pinned image listing and its run-time type information).
// Code origin: the bodies are original reconstructions from the pinned image listing; the class outline (hkpMoppAssembler and its base) repeats hkpMoppDefaultAssembler_112dae0.h of the open pull request 4239 at a95a2c4e37 (same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: Havok is built with the older compiler, like the matched base class destructor at 0x112e880.
// kCode8, kCode16, kCode32: GUESS(low); the first code of each size, the index is added to it
// 0x112e540 hkpMoppDefaultAssembler::Function112e540
// Adapted bodies: none.
#include "hkpMoppDefaultAssembler_112e540.h"

namespace
{
    constexpr std::int32_t kCode8 = 0x60;
    constexpr std::int32_t kCode16 = 0x64;
    constexpr std::int32_t kCode32 = 0x68;
}

// Picks the code and the writer for a value: below 256, below 65536, or anything else, negative values included.
// That the three callees write one, two and four bytes is a guess.
void hkpMoppDefaultAssembler::Function112e540(std::int32_t a_index, std::int32_t a_value)
{
    if (a_value >= 0 && a_value < 0x100) {
        Callee112ecf0(unk20, kCode8 + a_index, a_value);
    } else if (a_value >= 0 && a_value < 0x10000) {
        Callee112ea80(unk20, kCode16 + a_index, a_value);
    } else {
        Callee112ebf0(unk20, kCode32 + a_index, a_value);
    }
}
