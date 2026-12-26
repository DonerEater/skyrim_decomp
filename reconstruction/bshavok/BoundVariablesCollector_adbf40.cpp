// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BoundVariablesCollector_adbf40::CollectBindable.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xadbf40 BoundVariablesCollector_adbf40::CollectBindable
// CI hash: 0xadbf40 ?CollectBindable@BoundVariablesCollector_adbf40@@UEAAXPEAUhkbBindable_adbf40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418b0000_b_o2.cpp:716
// Adapted bodies: BoundVariablesCollector_adbf40::CollectBindable.
// CrashLogger lists 0xadbf40 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "BoundVariablesCollector_adbf40.h"

// Adds each bound variable index to the map.
void BoundVariablesCollector_adbf40::CollectBindable(hkbBindable_adbf40* a_bindable)
{
    hkbVariableBindingSet_adbf40* bindingSet = a_bindable->bindingSet;
    if (bindingSet) {
        const int count = bindingSet->size;
        for (int i = 0; i < count; i++) {
            Binding_adbf40& binding = bindingSet->bindings[i];
            if (binding.bindingType == kVariable) {
                variables->Insert(g_arrayHeap, binding.variableIndex, true);
            }
        }
    }
}
