// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSSimpleList_2409f0.h and skyrim_shared/magic/EffectSetting.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Owner14cd50::Function14cd50, Owner14cd50::IsInList, Owner14cd50::CompareNames.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_2_o2.cpp:103
// Adapted bodies: Function14cd50, IsInList and CompareNames, from src/f4staging/f4blk_140070000_2_o2.cpp (0x140072420) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14cd50 Owner14cd50::Function14cd50
// CI hash: 0x14cd50 ?Function14cd50@Owner14cd50@@SAPEAV?$BSSimpleList@PEAVEffectSetting@@@@AEBV2@_N@Z
#include "Owner14cd50_14cd50.h"

// Returns a new list of the items that are not in a_excluded, in name order when asked, otherwise each added at the head. The walk over the global list stops at its first empty node.
List14cd50* Owner14cd50::Function14cd50(const List14cd50& a_excluded, bool a_sortByName)
{
    List14cd50* result = new List14cd50(nullptr);

    for (List14cd50* node = &g_effects2076650; node; node = node->m_pkNext) {
        EffectSetting* item = node->m_item;
        if (!item) {
            break;
        }

        if (IsInList(a_excluded, item)) {
            continue;
        }

        if (a_sortByName) {
            bool added = false;
            List14cd50* current = result;
            List14cd50* previous = nullptr;
            for (; current && !added; current = current->m_pkNext) {
                if (!current->m_item) {
                    current->m_item = item;
                    added = true;
                } else if (CompareNames(item, current->m_item) <= 0) {
                    if (!previous) {
                        result->AddHead(item, nullptr, nullptr);
                    } else {
                        List14cd50* inserted = new List14cd50(item);
                        previous->m_pkNext = inserted;
                        inserted->m_pkNext = current;
                    }
                    added = true;
                } else if (!current->m_pkNext) {
                    current->m_pkNext = new List14cd50(item);
                    added = true;
                }
                previous = current;
            }
        } else {
            result->AddHead(item, nullptr, nullptr);
        }
    }

    return result;
}
