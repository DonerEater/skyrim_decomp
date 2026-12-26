// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/wrappers/FreeFunction_bf9e10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbf9770 Functionbf9770
// CI hash: 0xbf9770 ?Functionbf9770@@YAXPEAUHostbf9e10@@PEAUStatebf9770@@PEAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418e0000_f_o2.cpp:340
// Adapted bodies: Functionbf9770, from src/f4staging/f4blk_1418e0000_f_o2.cpp (0x1418eff80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_bf9770.h"

// Gets an index for the key, passes the entry at that index and the key to one of two callees as a_flag says, then passes the index on.
void Functionbf9770(Hostbf9e10* a_object, Statebf9770* a_state, void* a_key, int a_flag)
{
    constexpr int kEntrySize = 0x18;
    const int index = Calleebf9f00(a_object, a_key);
    void* entry = a_state->entries + static_cast<std::ptrdiff_t>(index) * kEntrySize;
    if (a_flag == 0) {
        Calleebfa4b0(entry, a_key);
    } else {
        Calleebfa3f0(entry, a_key);
    }
    Functionbf9e10(a_object, index, a_state);
}
