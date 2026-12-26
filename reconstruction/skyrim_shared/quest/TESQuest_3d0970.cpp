// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d0970 TESQuest_3d0970::CopyConditions
// Adapted bodies: none.
#include "TESQuest_3d0970.h"

// Builds a new list from this quest's conditions followed by copies of the extra source's conditions.
ConditionList_3d0970* TESQuest_3d0970::CopyConditions(ConditionSource_3d0970* a_extra)
{
    ConditionList_3d0970* result = new ConditionList_3d0970();
    result->Assign_4a6ab0(QuestConditions(), nullptr);
    result->Function4a6df0();
    if (a_extra) {
        for (ConditionItem_3d0970* item = a_extra->conditions30.head; item; item = item->next) {
            ConditionItem_3d0970* copy = new ConditionItem_3d0970();
            copy->Copy(item, nullptr);
            result->Append_4a6c10(copy);
        }
    }
    return result;
}
