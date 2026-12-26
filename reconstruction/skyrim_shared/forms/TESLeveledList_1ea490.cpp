// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations, the Fallout 3 sibling and the Fallout 4 symbol file through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ea490 TESLeveledList_1ea490::LoadGame
// Adapted bodies: none.
#include "TESLeveledList_1ea490.h"

// When the save marks script-added objects, drops the current ones and reads them anew: a count, then for each object
// its form, level and count. Objects whose form no longer exists are skipped.
void TESLeveledList_1ea490::LoadGame(BGSLoadFormBuffer_1ea490* a_buf)
{
    if (!(a_buf->changeFlags & kScriptAddedChange)) {
        return;
    }
    if (unk13 > 0) {
        ClearScriptAddedObjects_1e9ff0();
    }

    std::uint8_t numObjects = 0;
    a_buf->LoadDataEndian(&numObjects, 1, 1);
    while (numObjects) {
        --numObjects;
        std::uint16_t count = 0;
        std::uint16_t level = 0;
        FormID id = 0;
        a_buf->ReadFormID(id);
        TESForm* listedForm = LookupFormByID(id);
        a_buf->LoadDataEndian(&level, 2, 2);
        a_buf->LoadDataEndian(&count, 2, 2);
        if (listedForm) {
            AddScriptAddedObject(a_buf->GetForm(), level, count, listedForm);
        }
    }
}

// Adds an object a script put into the list and marks the owning form as changed.
void TESLeveledList_1ea490::AddScriptAddedObject(TESForm* a_owner, std::uint16_t a_level, std::uint16_t a_count, TESForm* a_form)
{
    AutoMemContext context(0x65);
    LEVELED_OBJECT_1ea490* object = CreateScriptAddedObject_1e8a60(a_level, a_count, a_form, nullptr);
    if (object) {
        LEVELED_OBJECT_1ea490** oldObjects = unk18;
        LEVELED_OBJECT_1ea490** newObjects = new LEVELED_OBJECT_1ea490*[unk13 + 1];
        Function10c240(newObjects, unk13 * sizeof(LEVELED_OBJECT_1ea490*) + sizeof(LEVELED_OBJECT_1ea490*), oldObjects,
            unk13 * sizeof(LEVELED_OBJECT_1ea490*));
        newObjects[unk13] = object;
        ++unk13;
        unk18 = newObjects;
        delete[] oldObjects;
        a_owner->AddChange(kScriptAddedChange);
    }
}
