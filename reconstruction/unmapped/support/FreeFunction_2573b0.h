// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger PDB names and the anonymous Fallout 4 sibling's child list through the included headers).
// Code origin: written from the pinned image listing with the cited sibling body as a guide for the order of the statements.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_4_o2.cpp:40
// AppendRegionObject2573b0, a_object, a_records, a_parentIndex, index, oldData, node: GUESS(low)
// RegionObjectRecord2573b0, RegionObjectRecords2573b0, formID, parentIndex, unk08, unk0C, minimum, maximum, unk0F, parentRadius, generateNearRadius, unk14, unk18, unk1C, unk20, unk24, unk28, unk2A, unk2C, unk30: STANDIN GUESS(low); one record of the flat array that a region writes for its objects, 0x34 bytes; unmapped/support/Obj257220.h turns the same record around and declares the four bytes from 0x0C as one number
// data, capacity, count, growCount: GUESS(low)
// RegionObjectNode2573b0, RegionObjectListBase2573b0, RegionObjectList2573b0, item, next: STANDIN GUESS(low); the child list, a simple list behind the virtual table
// The accepted TESRegionObjectList of TESRegionObject_257b20.h declares only Copy, so the walk over the children reads the list through RegionObjectList2573b0
// TESRegionObject, TESRegionObjectList, TESForm, MemoryManager: declared in the included headers, labelled there
// Adapted bodies: the growing of the array and the walk over the children follow the cited sibling file (CC0-1.0).
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/world/TESRegionObject_257b20.h"

#include <cstddef>
#include <cstdint>

// One object of a region in the flat form that is written to a file.
struct RegionObjectRecord2573b0
{
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block, std::size_t a_size);  // callee at 0x15a743c

    std::uint32_t formID;              // 00
    std::uint16_t parentIndex;         // 04
    std::uint32_t unk08;               // 08
    std::uint8_t  unk0C;               // 0C
    std::uint8_t  minimum;             // 0D
    std::uint8_t  maximum;             // 0E
    std::uint8_t  unk0F;               // 0F
    std::uint16_t parentRadius;        // 10
    std::uint16_t generateNearRadius;  // 12
    std::uint32_t unk14;               // 14
    std::uint32_t unk18;               // 18
    std::uint32_t unk1C;               // 1C
    std::uint32_t unk20;               // 20
    std::uint32_t unk24;               // 24
    std::uint16_t unk28;               // 28
    std::uint16_t unk2A;               // 2A
    std::uint16_t unk2C;               // 2C
    std::uint32_t unk30;               // 30
};
static_assert(sizeof(RegionObjectRecord2573b0) == 0x34, "RegionObjectRecord2573b0 size");

struct RegionObjectRecords2573b0
{
    RegionObjectRecord2573b0* data;       // 00
    std::uint32_t             capacity;   // 08
    std::uint32_t             count;      // 0C
    std::uint32_t             growCount;  // 10
};

struct RegionObjectNode2573b0
{
    TESRegionObject*        item;  // 00
    RegionObjectNode2573b0* next;  // 08
};

class RegionObjectListBase2573b0
{
public:
    virtual ~RegionObjectListBase2573b0();
};

// The child list of a region object with its list part visible.
class RegionObjectList2573b0 : public RegionObjectListBase2573b0, public RegionObjectNode2573b0
{
};
static_assert(sizeof(RegionObjectList2573b0) == 0x18, "RegionObjectList2573b0 size");

// Appends a_object and, after it, all its children to the array.
void AppendRegionObject2573b0(const TESRegionObject* a_object, RegionObjectRecords2573b0* a_records, std::int32_t a_parentIndex);
