// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the body follow the merged hkMapBase_ac5550 (reconstruction/unmapped/support/hkMapBase_ac5550.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac55d0 hkMapBase_ac55d0::isOk
// CI hash: 0xac55d0 ?isOk@hkMapBase_ac55d0@@QEBA?AUhkBool@@XZ
// Adapted bodies: the compared body, from its near twin 0xac5550 (reconstruction/unmapped/support/hkMapBase_ac5550.cpp, pull request 3682, CC0-1.0)
#include "hkMapBase_ac55d0.h"

// Checks that each stored key can be reached by probing from its hash slot.
// NOTE: original always reports success: the search for a key ends only when the key is found. Presumably a debug build reported a failed
// check from inside the loop. The merged hkMapBase_ac5550::isOk is the same function for another hash.
hkBool hkMapBase_ac55d0::isOk() const
{
    for (std::int32_t i = 0; i <= m_hashMod; ++i)
    {
        if (m_elem[i].key != static_cast<std::uint64_t>(-1))
        {
            std::uint32_t slot = hash(m_elem[i].key, m_hashMod);
            while (m_elem[slot].key != m_elem[i].key)
            {
                slot = (slot + 1) & m_hashMod;
            }
        }
    }
    return true;
}
