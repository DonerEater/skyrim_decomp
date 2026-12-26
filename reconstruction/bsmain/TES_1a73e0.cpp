// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the list of dead actors and how it is counted, the cell state and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a73e0 TES::SaveGame
// CI hash: 0x1a73e0 ?SaveGame@TES@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: TES::SaveGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_c_f4_mbstarray.cpp:138 (CC0-1.0)
// kAttached, entryCount, position, node, entry, gridSize, x, y, cell, isCreated, functor, grid, result, skyCell, refCount, i: GUESS(low)
#include "TES_1a73e0.h"

// Saves how many actors of each kind have died, which loaded cells the game made itself, and which references of the
// attached cells still wait to be loaded.
void TES::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    constexpr std::uint8_t kAttached = 7;

    std::uint32_t entryCount = 0;
    const std::uint32_t position = a_buffer->GetPosition_639c70();
    for (ActorCountNode* node = &deadCount; node; node = node->next) {
        ActorCount* entry = node->item;
        if (entry) {
            a_buffer->SaveFormID_639b00(entry->actorBase, 0);
            a_buffer->SaveData(&entry->count);
            ++entryCount;
        }
    }
    a_buffer->SaveCountAt_639de0(entryCount, position);

    std::uint32_t gridSize = uGridsToLoad_2079eb0;
    a_buffer->SaveData(&gridSize);
    for (std::uint32_t x = 0; x < gridSize; ++x) {
        for (std::uint32_t y = 0; y < gridSize; ++y) {
            TESObjectCELL* cell = gridCells->Get_227120(x, y);
            const bool isCreated = cell && TESDataHandler::singleton_219ded8->IsFormIDCreated_1c3680(cell->formID);
            a_buffer->SaveRawFormID_639a80(isCreated ? cell->formID : 0, 0);
        }
    }

    GatherQueuedRefFunctor functor;
    if (gTES_32303b8->interiorCell) {
        ForEachReference_1acac0(gTES_32303b8->interiorCell, functor);
    } else {
        GridCellArray* grid = gridCells;
        ForEachResult result = ForEachResult::kContinue;
        for (std::uint32_t x = 0; x < grid->length; ++x) {
            for (std::uint32_t y = 0; y < grid->length && result == ForEachResult::kContinue; ++y) {
                TESObjectCELL* cell = grid->Get_227120(x, y);
                if (cell && cell->cellState == kAttached) {
                    result = ForEachReference_1acac0(cell, functor);
                }
            }
        }
        if (result == ForEachResult::kContinue && worldSpace) {
            TESObjectCELL* skyCell = worldSpace->GetSkyCell_311640();
            if (skyCell && skyCell->cellState == kAttached) {
                ForEachReference_1acac0(skyCell, functor);
            }
        }
    }

    const std::uint32_t refCount = functor.refs.size;
    a_buffer->SaveCount_639cd0(refCount);
    for (std::uint32_t i = 0; i < refCount; ++i) {
        a_buffer->SaveFormID_639b00(reinterpret_cast<TESForm*>(functor.refs[i]), 0);
    }
}
