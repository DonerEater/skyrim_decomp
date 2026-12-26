// Source exposure: mixed (sibling game-code declarations through the included list header; the pinned image listing).
// Code origin: from the pinned image listing; the lookup and the list end test follow the merged unmapped/support/ProcessLists_7828c0 (marked MIT for its community declarations; the bodies followed here are original there); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x5ec010 Obj5ec010::Function5ec010
// CI hash: 0x5ec010 ?Function5ec010@Obj5ec010@@QEBAPEAUItem5ec010@@G@Z
// Adapted bodies: Obj5ec010::Function5ec010 and IsListEnd, after ProcessLists::GetCrimeByIndex and CrimeListNode::Empty of unmapped/support/ProcessLists_7828c0
#include "Obj5ec010.h"

// Gives the item at an index in the list, or null when the list ends before it.
Item5ec010* Obj5ec010::Function5ec010(std::uint16_t a_index) const
{
    std::uint16_t current = 0;
    for (const BSSimpleList<Item5ec010*>* node = &unk00; node && !IsListEnd(node); node = node->m_pkNext) {
        if (current == a_index) {
            return node->m_item;
        }
        ++current;
    }
    return nullptr;
}
