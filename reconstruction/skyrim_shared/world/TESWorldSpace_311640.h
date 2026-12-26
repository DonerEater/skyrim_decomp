// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_f4.cpp:93
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140492560.cpp:145 resembles TESObjectCELL::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_3_o2.cpp:43 resembles TESWorldSpace::GetParentWorld (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESWorldSpace::GetSkyCell, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_f4.cpp (CC0-1.0).
// TESWorldSpace, TESWorldSpace::GetSkyCell, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formFlags, skyCell, parentUseFlags, parentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetParentWorld, PARENT_USE_FLAG, PARENT_USE_SKY_CELL, SetInterior, CreateCellData, SetWorldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetInterior_2bf550, CreateCellData_2bbc80, SetWorldSpace_2c39b0, kSkyCellContext, kFormFlag2000, unk000, unk014, unk0A4, unk100: GUESS(low)
// TESObjectCELL::TESObjectCELL: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class TESWorldSpace;

// Partial views: the merged views of the two classes lack the sky cell and the construction of a cell with its flags.
class TESObjectCELL
{
public:
    TESObjectCELL();  // callee at 0x2b7ce0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void SetInterior_2bf550(bool a_interior);
    void CreateCellData_2bbc80();
    void SetWorldSpace_2c39b0(TESWorldSpace* a_world);

    std::uint64_t unk000[2];   // 000
    std::uint32_t formFlags;   // 010
    std::uint32_t unk014[77];  // 014
};
static_assert(offsetof(TESObjectCELL, formFlags) == 0x10, "formFlags offset");
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL size");

class TESWorldSpace
{
public:
    // Bit numbers in parentUseFlags.
    enum PARENT_USE_FLAG
    {
        PARENT_USE_SKY_CELL = 6
    };

    TESObjectCELL* GetSkyCell();

    // The parent world if this world takes the given data from it, else null.
    TESWorldSpace* GetParentWorld(PARENT_USE_FLAG a_flag) const
    {
        if (parentWorld && !(parentUseFlags & (1 << a_flag))) {
            return nullptr;
        }
        return parentWorld;
    }

    std::uint16_t  unk000[81];      // 000
    std::uint16_t  parentUseFlags;  // 0A2
    std::uint32_t  unk0A4[21];      // 0A4
    TESObjectCELL* skyCell;         // 0F8
    std::uint64_t  unk100[11];      // 100
    TESWorldSpace* parentWorld;     // 158
};
static_assert(offsetof(TESWorldSpace, parentUseFlags) == 0xA2, "parentUseFlags offset");
static_assert(offsetof(TESWorldSpace, skyCell) == 0xF8, "skyCell offset");
static_assert(offsetof(TESWorldSpace, parentWorld) == 0x158, "parentWorld offset");
