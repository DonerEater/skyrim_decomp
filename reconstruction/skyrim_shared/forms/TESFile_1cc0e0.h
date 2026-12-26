// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling game-code declarations; sibling source fnv_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the list members come from TESReactionForm_1ef9e0.h and follow the units and the pull request named on the Adapted bodies line.
// Adapted bodies: BSSimpleList::IsEmpty, RemoveHead, Remove and ~BSSimpleList from skyrim_shared/quest/TESQuestStage_3e1820.h (fnv_decomp, CC0-1.0); BSSimpleList::AddTail from bscore/BSSimpleList_1c7780.h (fo4-private, author-permission); the callback parameters of RemoveHead and Remove from pull request 4148 at 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.h (same contributor, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210 (AddTail; adapted; author-permission)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, TESFile::masters, TESFile::mastersData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged TESFile_1cc400.h
// TESFile::masterCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::Function1cc0e0, TESFile::unk000, a_number, nameNode, dataNode, previousName, previousData, masterName, masterData, context, kFileContext: GUESS(low); the owner follows from the member offsets
// BSSimpleList: from skyrim_shared/forms/TESReactionForm_1ef9e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESReactionForm_1ef9e0.h"

// Declared again because the lists in the merged TESFile_1cc400.h cannot take an element out.
class TESFile
{
public:
    void Function1cc0e0(std::uint32_t a_number);  // compared: 0x1cc0e0

    std::uint8_t                 unk000[0x440];  // 000
    BSSimpleList<const char*>    masters;        // 440
    BSSimpleList<std::uint64_t*> mastersData;    // 450
    std::uint32_t                masterCount;    // 460
};
static_assert(offsetof(TESFile, masters) == 0x440, "TESFile::masters offset");
static_assert(offsetof(TESFile, mastersData) == 0x450, "TESFile::mastersData offset");
static_assert(offsetof(TESFile, masterCount) == 0x460, "TESFile::masterCount offset");
