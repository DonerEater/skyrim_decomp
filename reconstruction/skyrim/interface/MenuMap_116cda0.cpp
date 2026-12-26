// Source exposure: mixed (the pinned image listing; through the included headers: CrashLogger PDB names, community declarations, the contributor-owned pack, locations in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: adapted from the twin named below; the value handling comes from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x116cda0 MenuMap_116cda0::GetAt
// CI hash: 0x116cda0 ?GetAt@MenuMap_116cda0@@QEBA_NAEBVBSFixedString@@AEAUMenuEntry116cda0@@@Z
// Adapted bodies: the compared body, from its twin 0x14ca030 (reconstruction/bsscript/BSTScatterTable_14ca030.cpp).
#include "MenuMap_116cda0.h"

// Walks the chain that the hash of the name's address selects. An unused place has no next one, so its chain is not searched.
bool MenuMap_116cda0::GetAt(const BSFixedString& a_key, MenuEntry116cda0& a_value) const
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key.value));

    bool found = false;
    if (entries) {
        const Node116cda0* entry = &entries[(capacity - 1) & hash];
        if (entry->next) {
            do {
                if (entry->key.value == a_key.value) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return found;
}
