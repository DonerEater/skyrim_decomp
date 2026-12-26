// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis, sibling source f3_decomp, and community boundary metadata).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f3060 TESTopicInfo_3f3060::RemoveListedItem
// Adapted bodies: none.
#include "TESTopicInfo_3f3060.h"

// Remove one item from this object's mapped list; drop the mapping and free the list once it is empty.
void TESTopicInfo_3f3060::RemoveListedItem(Tag_3f4560* item)
{
    if (!item) {
        return;
    }
    BSSimpleList<Tag_3f4560*>* list = GetList_3f4a40();
    if (!list) {
        return;
    }
    if (list->m_pkNext || list->m_item) {
        BSSimpleList<Tag_3f4560*>* cur = list;
        BSSimpleList<Tag_3f4560*>* prev = list;
        for (; cur; prev = cur, cur = cur->m_pkNext) {
            if (cur->m_item == item) {
                if (cur == list) {
                    BSSimpleList<Tag_3f4560*>* next = list->m_pkNext;
                    if (next) {
                        list->m_pkNext = next->m_pkNext;
                        list->m_item = next->m_item;
                        next->m_pkNext = nullptr;
                        delete next;
                    } else {
                        list->m_item = nullptr;
                    }
                } else {
                    prev->m_pkNext = cur->m_pkNext;
                    cur->m_pkNext = nullptr;
                    delete cur;
                }
                break;
            }
        }
    }
    if (!list->m_pkNext && !list->m_item) {
        g_unk_209df38.Erase_3f5740(this);
        delete list;
    }
}
