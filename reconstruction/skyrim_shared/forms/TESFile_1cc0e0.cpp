// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling game-code declarations; sibling source fnv_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the list members come from TESReactionForm_1ef9e0.h and follow the units and the pull request named on the Adapted bodies line.
// Adapted bodies: BSSimpleList::IsEmpty, RemoveHead, Remove and ~BSSimpleList from skyrim_shared/quest/TESQuestStage_3e1820.h (fnv_decomp, CC0-1.0); BSSimpleList::AddTail from bscore/BSSimpleList_1c7780.h (fo4-private, author-permission); the callback parameters of RemoveHead and Remove from pull request 4148 at 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.h (same contributor, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210 (AddTail; adapted; author-permission)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1cc0e0 TESFile::Function1cc0e0
// CI hash: 0x1cc0e0 ?Function1cc0e0@TESFile@@QEAAXI@Z
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; names as labelled in the header
#include "TESFile_1cc0e0.h"
#include "bscore/AutoMemContext.h"

// The allocation context the plugin file code works under.
constexpr std::uint32_t kFileContext = 0x64;

// Takes one master file, counted from 1, out of the two parallel lists and frees its name and its data record.
void TESFile::Function1cc0e0(std::uint32_t a_number)
{
    AutoMemContext context(kFileContext);
    if (a_number != 0) {
        BSSimpleList<const char*>* nameNode = &masters;
        BSSimpleList<std::uint64_t*>* dataNode = &mastersData;
        BSSimpleList<const char*>* previousName = nullptr;
        BSSimpleList<std::uint64_t*>* previousData = nullptr;
        --a_number;
        while (nameNode && !nameNode->IsEmpty()) {
            if (a_number == 0) {
                const char* masterName = nameNode->item;
                std::uint64_t* masterData = dataNode->item;
                if (previousName) {
                    previousName->Remove(masterName, nullptr, nullptr);
                    previousData->Remove(masterData, nullptr, nullptr);
                } else {
                    nameNode->RemoveHead(nullptr, nullptr);
                    dataNode->RemoveHead(nullptr, nullptr);
                }
                delete masterName;
                delete masterData;
                --masterCount;
                return;
            }
            --a_number;
            previousData = dataNode;
            dataNode = dataNode->next;
            previousName = nameNode;
            nameNode = nameNode->next;
        }
    }
}
