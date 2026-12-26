// Source exposure: mixed (community declarations; the repository's ExtraDataList_162410.h; image run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ExtraDataList comes from reconstruction/skyrim_shared/extradata/ExtraDataList_162410.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x233e80 InventoryChanges::Function233e80
// CI hash: 0x233e80 ?Function233e80@InventoryChanges@@QEAAPEAVTESBoundObject@@PEAVTESLevItem@@@Z
// Adapted bodies: none.
#include "InventoryChanges_233e80.h"

// Counts the container's leveled lists ahead of a_levItem (all of them if it is absent). Returns
// the object of the last entry, up to a null one, with an extra list carrying that number, or
// null; a null a_levItem gives null at once.
// BUG: original reads through a null container when the changes have no owner.
TESBoundObject* InventoryChanges::Function233e80(TESLevItem* a_levItem)
{
    TESBoundObject* result = nullptr;
    if (a_levItem) {
        TESContainer* const container = GetContainer();
        std::int32_t index = 0;
        const std::uint32_t total = container->numContainerObjects;
        ContainerObject** const objects = container->containerObjects;
        for (std::uint32_t i = 0; i < total; ++i) {
            TESLevItem* const levItem = dynamic_cast<TESLevItem*>(objects[i]->obj);
            if (levItem) {
                if (levItem == a_levItem) {
                    break;
                }
                ++index;
            }
        }

        for (BSSimpleList233e80<InventoryEntryData*>* node = entryList; node && !node->Empty(); node = node->next) {
            InventoryEntryData* const entry = node->item;
            if (!entry) {
                break;
            }
            for (BSSimpleList233e80<ExtraDataList*>* extra = entry->extraLists; extra && extra->item; extra = extra->next) {
                if (extra->item->Function164e20() == index) {
                    result = entry->object;
                    break;
                }
            }
        }
    }
    return result;
}
