// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/forms/TESBoundObject.h and skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e01d0 TESContainer_1e01d0::ResolveForms
// Adapted bodies: none.
#include "TESContainer_1e01d0.h"

// Turns each entry's loaded form id into its object; an entry whose object is missing is removed.
void TESContainer_1e01d0::ResolveForms(TESForm* a_owner)
{
    AutoMemContext context(0x65);
    for (std::uint32_t i = 0; i < numContainerObjects; ++i) {
        ContainerObject_1e01d0* entry = containerObjects[i];
        std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(entry->obj));
        AddCompileIndex_1e6d00(&formID, GetFile_1e5ae0(a_owner, -1));
        entry->obj = dynamic_cast<TESBoundObject*>(LookupByID_1e5860(formID));
        if (!entry->obj && a_owner && !g_editorIDQueryBusy21a3788) {
            g_editorIDQueryBusy21a3788 = true;
            // NOTE: original: the editor id is read for a warning this build does not print.
            a_owner->GetFormEditorID();
            g_editorIDQueryBusy21a3788 = false;
        }
        if (entry->itemExtra) {
            entry->itemExtra->Resolve_155dd0(a_owner);
        }
        if (!entry->obj) {
            // Close the gap, then free the entry.
            for (std::uint32_t j = i; j < numContainerObjects - 1; ++j) {
                containerObjects[j] = containerObjects[j + 1];
            }
            --numContainerObjects;
            --i;
            delete entry->itemExtra;
            delete entry;
        }
    }
}
