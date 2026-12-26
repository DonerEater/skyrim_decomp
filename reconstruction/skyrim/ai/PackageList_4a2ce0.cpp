// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the ids and the two removal steps follow BGSCameraPath::InitItemImpl (reconstruction/unmapped/support/BGSCameraPath_316780.cpp, merged, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a2ce0 PackageList::Function4a2ce0
// CI hash: 0x4a2ce0 ?Function4a2ce0@PackageList@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: BSSimpleList::RemoveHead and BSSimpleList::Remove, from BGSCameraPathPop and BGSCameraPathRemove (reconstruction/unmapped/support/BGSCameraPath_316780.cpp, merged, CC0-1.0).
#include "PackageList_4a2ce0.h"

#include <cstring>

// Every node holds a form id until this step. The ids are read in the files of the owner, if there is one.
// The description that is made for a dropped entry is not used here; presumably a message was left out of this build.
void PackageList::Function4a2ce0(TESForm* a_owner)
{
    constexpr std::uint32_t kDescriptionSize = 0x200;

    BSSimpleList<TESPackage*>* node = &packages;
    BSSimpleList<TESPackage*>* lastKept = nullptr;
    TESFile* const             file = a_owner ? GetFileForForm(a_owner, -1) : nullptr;
    while (node && !node->IsEmpty()) {
        std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(node->item));  // the node holds an id until now
        if (a_owner) {
            AddCompileIndexTo(id, file);
        }
        TESPackage* const package = dynamic_cast<TESPackage*>(LookupFormByID(id));
        if (package && !package->ownerQuest) {
            node->item = package;
            lastKept = node;
            node = node->next;
        } else {
            char description[kDescriptionSize];
            if (a_owner) {
                a_owner->GetFormDetailedString(description, kDescriptionSize);
            } else {
                strcpy_s(description, kDescriptionSize, g_text18d5f70);
            }
            if (lastKept) {
                lastKept->Remove(reinterpret_cast<TESPackage*>(static_cast<std::uintptr_t>(id)));  // NOTE: original looks for the changed id, not for the stored one
                node = lastKept->next;
            } else {
                node->RemoveHead();
            }
        }
    }
}
