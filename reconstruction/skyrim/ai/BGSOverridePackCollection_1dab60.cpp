// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim/ai/BGSOverridePackCollection.h and skyrim_shared/forms/TESFile.h; public names via skyrim_shared/forms/BGSListForm.h; the New Vegas sibling source through bscore/ByteOrder.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is the shared one in skyrim/ai/BGSOverridePackCollection.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dab60 BGSOverridePackCollection::LoadChunk
// Adapted bodies: none.
#include "BGSOverridePackCollection_1dab60.h"

// Reads the form number of the override list the current chunk names; the pointer is resolved later.
void BGSOverridePackCollection::LoadChunk(TESFile* a_file)
{
    AutoMemContext context(0x65);
    if (a_file) {
        switch (a_file->GetCurrentSubRecordType()) {
        case kTagSPOR: {
            std::uint32_t id = 0;
            TESFileNumbers::ReadNumber(*a_file, id);
            spectatorOverRidePackList = TESFileNumbers::AsForm<BGSListForm>(id);
            break;
        }
        case kTagOCOR: {
            std::uint32_t id = 0;
            TESFileNumbers::ReadNumber(*a_file, id);
            observeCorpseOverRidePackList = TESFileNumbers::AsForm<BGSListForm>(id);
            break;
        }
        case kTagGWOR: {
            std::uint32_t id = 0;
            TESFileNumbers::ReadNumber(*a_file, id);
            guardWarnOverRidePackList = TESFileNumbers::AsForm<BGSListForm>(id);
            break;
        }
        case kTagECOR: {
            std::uint32_t id = 0;
            TESFileNumbers::ReadNumber(*a_file, id);
            enterCombatOverRidePackList = TESFileNumbers::AsForm<BGSListForm>(id);
            break;
        }
        default:
            break;
        }
    }
}
