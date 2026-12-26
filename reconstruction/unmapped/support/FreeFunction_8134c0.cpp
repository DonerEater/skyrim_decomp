// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loaded record is CombatCover_814900 from reconstruction/skyrim/ai/combat/CombatCoverLocation_816230.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8134c0 Function8134c0
// CI hash: 0x8134c0 ?Function8134c0@@YAXPEAUCombatCover_814900@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "FreeFunction_8134c0.h"

// Loads a cover from the save: four bytes, the navmesh information found by its saved identifier (null for zero),
// the values that place the spot, and then the rest of the record.
void Function8134c0(CombatCover_814900* a_cover, BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&a_cover->unk00, sizeof(std::uint8_t), 1);
    a_buffer->LoadDataEndian(&a_cover->unk01, sizeof(std::uint8_t), 1);
    a_buffer->LoadDataEndian(&a_cover->unk02, sizeof(std::uint8_t), 1);
    a_buffer->LoadDataEndian(&a_cover->unk03, sizeof(std::uint8_t), 1);
    Reader8134c0 reader(a_buffer);
    std::uint32_t navmeshID = 0;
    reader.ReadID(navmeshID);
    if (navmeshID) {
        a_cover->spot.place.unk00 = static_cast<NavmeshLookup8134c0*>(bsNavmeshInfoMapInstance)->Find(navmeshID);
    } else {
        a_cover->spot.place.unk00 = nullptr;
    }
    reader.Read(a_cover->spot.place.unk08);
    reader.Read(a_cover->spot.unk10);
    a_buffer->LoadDataEndian(&a_cover->unk20, sizeof(a_cover->unk20), sizeof(std::uint32_t));
    a_buffer->LoadDataEndian(&a_cover->unk24, sizeof(a_cover->unk24), sizeof(float));
    a_buffer->LoadDataEndian(&a_cover->unk3C, sizeof(a_cover->unk3C), sizeof(float));
    a_buffer->LoadDataEndian(&a_cover->unk48, sizeof(a_cover->unk48), sizeof(float));
    a_buffer->LoadDataEndian(&a_cover->unk54, sizeof(a_cover->unk54), sizeof(float));
}
