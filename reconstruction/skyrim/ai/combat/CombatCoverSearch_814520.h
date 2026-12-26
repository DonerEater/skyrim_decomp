// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; sibling source, through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// CombatCoverSearch_814520, CombatCoverSearch_814520::LoadGame, CombatCoverSearch_814520::LoadBase_854f90, unk00, unk10, unk68, unk70, unk74, CoverData_814520, unk04, unk08, unk0C, unk11, unk14, unk18, unk1C, unk28, unk50, CoverData_814520::Load_813f00, CoverPoint_814520, CoverPointArray_814520, data, capacity, size, points, LoadCombatObject_855090, a_buf, discarded: STANDIN GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// BGSLoadGameBuffer, LoadDataEndian: from skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiPointer.h"
#include "../../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

// Reads a saved reference to a combat object and returns the object, or null.
NiRefObject* LoadCombatObject_855090(BGSLoadGameBuffer* a_buf);  // callee: 0x855090

struct CoverPoint_814520
{
    float unk00[3];  // 00
};

struct CoverPointArray_814520
{
    CoverPoint_814520* data;      // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      size;      // 10
};

// The part of the search that its own load function (0x813f00) restores, member by member.
struct CoverData_814520
{
    void Load_813f00(BGSLoadGameBuffer* a_buf);  // callee: 0x813f00

    std::uint32_t           unk00;     // 00, a reference handle
    std::uint32_t           unk04;     // 04
    std::uint32_t           unk08;     // 08
    std::uint32_t           unk0C;     // 0C
    bool                    unk10;     // 10
    bool                    unk11;     // 11
    std::uint32_t           unk14;     // 14
    std::uint32_t           unk18;     // 18
    float                   unk1C[3];  // 1C
    float                   unk28[3];  // 28
    CoverPointArray_814520  points;    // 38
    NiRefObject*            unk50;     // 50, a counted reference
};
static_assert(offsetof(CoverData_814520, unk28) == 0x28, "CoverData_814520::unk28 offset");
static_assert(offsetof(CoverData_814520, points) == 0x38, "CoverData_814520::points offset");
static_assert(sizeof(CoverData_814520) == 0x58, "CoverData_814520 size");

struct CombatCoverSearch_814520
{
    void LoadGame(BGSLoadGameBuffer* a_buf);        // compared: 0x814520
    void LoadBase_854f90(BGSLoadGameBuffer* a_buf);  // callee: 0x854f90

    std::uint8_t     unk00[0x10];  // 00
    CoverData_814520 unk10;        // 10
    NiRefObject*     unk68;        // 68
    std::uint32_t    unk70;        // 70
    float            unk74[3];     // 74
};
static_assert(offsetof(CombatCoverSearch_814520, unk68) == 0x68, "CombatCoverSearch_814520::unk68 offset");
static_assert(offsetof(CombatCoverSearch_814520, unk74) == 0x74, "CombatCoverSearch_814520::unk74 offset");
