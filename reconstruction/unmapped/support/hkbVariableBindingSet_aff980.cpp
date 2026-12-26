// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bshavok/hkbNode.h; bshavok/hkReferencedObject.h; bshavok/hkbVariableBindingSet_adfdb0.h; unmapped/support/FreeFunction_aa77d0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaff980 hkbVariableBindingSet_aff980::removeBindingsByType
// CI hash: 0xaff980 ?removeBindingsByType@hkbVariableBindingSet_aff980@@QEAAXW4BindingType@Binding@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_6_o2.cpp:245
// Adapted bodies: hkbVariableBindingSet_aff980::removeBindingsByType, from src/f4staging/f4blk_1419b0000_6_o2.cpp (0x1419b6500) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkbVariableBindingSet_aff980.h"

// Sets m_indexOfBindingToEnable to -1 when the binding it names has bindingType, then removes the bindings of that type.
// NOTE: original the binding moved into a gap is not looked at again, and the enable index does not follow it.
void hkbVariableBindingSet_aff980::removeBindingsByType(Binding::BindingType bindingType)
{
    for (std::int32_t i = 0; i < m_bindings.m_size; ++i) {
        if (m_bindings.m_data[i].m_bindingType == static_cast<std::int8_t>(bindingType) && i == m_indexOfBindingToEnable) {
            m_indexOfBindingToEnable = -1;
        }
    }
    for (std::int32_t i = 0; i < m_bindings.m_size; ++i) {
        if (m_bindings.m_data[i].m_bindingType == static_cast<std::int8_t>(bindingType)) {
            m_bindings.removeAt(i);
        }
    }
}
