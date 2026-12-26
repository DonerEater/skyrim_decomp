// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of gamebryo/nianimation/NiAnimationKey.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf6e310 NiEulerRotKey_f6e310::Equal
// CI hash: 0xf6e310 ?Equal@NiEulerRotKey_f6e310@@SA_NAEBUNiAnimationKey_f6e310@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_d_o2.cpp:886
// Adapted bodies: NiEulerRotKey_f6e310::Equal, from src/f4staging/f4blk_141c40000_d_o2.cpp (0x141c4dfd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiEulerRotKey_f6e310.h"

// Returns false as soon as one of the three angle tracks differs in key count, key type or key size, or one of its keys
// differs under the comparison for its type; returns true otherwise.
bool NiEulerRotKey_f6e310::Equal(const NiAnimationKey_f6e310& key0, const NiAnimationKey_f6e310& key1)
{
    const NiEulerRotKey_f6e310& eul0 = static_cast<const NiEulerRotKey_f6e310&>(key0);
    const NiEulerRotKey_f6e310& eul1 = static_cast<const NiEulerRotKey_f6e310&>(key1);
    for (std::uint32_t i = 0; i < 3; i++) {
        if (eul0.m_uiNumKeys[i] != eul1.m_uiNumKeys[i]) {
            return false;
        }
        if (eul0.m_eType[i] != eul1.m_eType[i]) {
            return false;
        }
        if (eul0.m_ucSizes[i] != eul1.m_ucSizes[i]) {
            return false;
        }
        if (eul0.m_uiNumKeys[i]) {
            NiAnimationKey_f6e310::EqualFunction equal = g_table_331e3a0[eul0.m_eType[i]];
            std::uint32_t ui = 0;
            do {
                if (!equal(eul0.m_apkKeys[i]->GetKeyAt(ui, eul0.m_ucSizes[i]), eul1.m_apkKeys[i]->GetKeyAt(ui, eul1.m_ucSizes[i]))) {
                    return false;
                }
            } while (++ui < eul0.m_uiNumKeys[i]);
        }
    }
    return true;
}
