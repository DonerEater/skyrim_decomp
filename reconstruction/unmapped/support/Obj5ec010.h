// Source exposure: mixed (sibling game-code declarations through the included list header; the pinned image listing).
// Code origin: from the pinned image listing; the lookup and the list end test follow the merged unmapped/support/ProcessLists_7828c0 (marked MIT for its community declarations; the bodies followed here are original there); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList_30a880.h, labelled there
// Obj5ec010: STANDIN GUESS(low); the owner is unknown, its first member is a list of pointers
// Item5ec010: GUESS(low); the element type is unknown
// IsListEnd, a_node, Obj5ec010::Function5ec010, Obj5ec010::unk00, a_index, current, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_30a880.h"

struct Item5ec010;

// True for a node that holds nothing and has no node after it, which is how an empty list looks.
template <class T>
inline bool IsListEnd(const BSSimpleList<T>* a_node)
{
    return !a_node->m_pkNext && !a_node->m_item;
}

class Obj5ec010
{
public:
    Item5ec010* Function5ec010(std::uint16_t a_index) const;  // compared: 0x5ec010

    BSSimpleList<Item5ec010*> unk00;  // 00
};
static_assert(sizeof(Obj5ec010) == 0x10, "Obj5ec010 prefix size");
