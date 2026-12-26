// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x23c660 InventoryChanges_23c660::InitFromContainerExtra
// Adapted bodies: none.
#include "InventoryChanges_23c660.h"

// Adds an inventory entry, with a filled extra list, for every container object that carries extra
// item data and is not a leveled item.
void InventoryChanges_23c660::InitFromContainerExtra()
{
    Container_23c660* const container = owner ? owner->GetContainer_2e8660() : nullptr;
    // NOTE: original: the container is read without a null test
    const std::uint32_t count = container->numContainerObjects;
    ContainerObject_23c660** const objects = container->containerObjects;
    for (std::uint32_t i = 0; i < count; ++i) {
        ContainerObject_23c660* const object = objects[i];
        if (object->obj && object->obj->formType != Form_23c660::kLeveledItem && object->itemExtra) {
            ExtraDataList_23c660* const extraList = new ExtraDataList_23c660();
            extraList->SetCount_160760(static_cast<std::uint16_t>(object->count));
            Function156060(object->itemExtra, extraList, false);
            InventoryEntryData_23c660* const entry = new InventoryEntryData_23c660(object->obj, 0);
            entry->PushList(extraList);
            AddEntry_22cd20(entry, true);
        }
    }
}
