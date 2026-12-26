// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code declarations; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the compared function is written from the pinned image listing; the list helpers are taken from skyrim_shared/world/TESRegionDataList_251000.h (pull request 4172 at 718529bc42, same contributor, MIT) and skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::~BSSimpleList (after fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66), BSSimpleList::IsEmpty, BSSimpleList::IsInList, BSSimpleList::RemoveHead, BSSimpleList::Remove from skyrim_shared/world/TESRegionDataList_251000.h (pull request 4172 at 718529bc42, same contributor, MIT); the BSSimpleList constructor, BSSimpleList::operator new and BSSimpleList::AddHead (after fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112) from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66 (BSSimpleList::~BSSimpleList, through the first unit named above)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (BSSimpleList::AddHead, through the second unit named above)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1be500 TESDataHandler::SortESMsByMasters
// CI hash: 0x1be500 ?SortESMsByMasters@TESDataHandler@@QEAAXXZ
#include "TESDataHandler_1be500.h"

// Puts the masters of each master file in front of it. For every file that is a master file, its masters are resolved against
// the list, and each master found at or behind the current node is taken out and put in at that node, so the one handled last
// comes first. When a master moved, the same node is looked at again; otherwise the walk goes on.
void TESDataHandler::SortESMsByMasters()
{
    BSSimpleList<TESFile*>* current = &files;
    while (current && !current->IsEmpty()) {
        bool     moved = false;
        TESFile* file = current->m_item;
        if (file->IsESM()) {
            file->ResolveMasters(&files, false);
            for (std::uint32_t index = 0; index < file->Function1cbd00(); ++index) {
                TESFile* master = file->GetEntry(index + 1);
                if (master && master != file && current->IsInList(master)) {
                    current->Remove(master, nullptr, nullptr);
                    current->AddHead(master);
                    moved = true;
                }
            }
        }
        if (!moved) {
            current = current->m_pkNext;
        }
    }
}
