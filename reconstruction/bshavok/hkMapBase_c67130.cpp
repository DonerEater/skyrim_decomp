// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkMapBase_c67130::GetWithDefault.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc67130 hkMapBase_c67130::GetWithDefault
// CI hash: 0xc67130 ?GetWithDefault@hkMapBase_c67130@@QEBA?AUhkDataObjectHandle_c67130@@U2@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_e_o2.cpp:79
// Adapted bodies: hkMapBase_c67130::GetWithDefault.
#include "hkMapBase_c67130.h"

// Walks from the hashed slot to the first unused one.
hkDataObjectHandle_c67130 hkMapBase_c67130::GetWithDefault(hkDataObjectHandle_c67130 a_key, hkDataObjectHandle_c67130 a_default) const
{
    if (hashMod > 0) {
        for (std::uint32_t i = Hash(a_key, hashMod); IsValid(elements[i].key); i = (i + 1) & hashMod) {
            if (Equal(elements[i].key, a_key)) {
                return elements[i].value;
            }
        }
    }
    return a_default;
}
