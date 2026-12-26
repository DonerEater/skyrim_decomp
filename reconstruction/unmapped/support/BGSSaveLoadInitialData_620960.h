// Source exposure: mixed (sibling names through a merged unit of this project; community declarations; body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the record layouts and stores read from the Skyrim listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_a_o2.cpp:1083
// Adapted bodies: BGSSaveLoadInitialData::LoadInitialDataStruct (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_a_o2.cpp, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/SaveGame/BGSSaveLoadInitialData.cpp:180 (names only, through the merged header unmapped/leaves/BGSSaveLoadInitialData_6208f0.h; not opened while drafting)
// BGSSaveLoadInitialData::LoadInitialDataStruct (body): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveLoadInitialData::LoadInitialDataStruct (name only): SIBLING(fo4-private@1b765c70, author-permission)
// BGSSaveLoadInitialData, BGSSaveLoadInitialData::iInitialDataTypeData_20b5420, INITIAL_DATA_TYPE, INITIAL_DATA_NONE, InitialDataTypeData, cSize, unknown01, unknown02: GUESS(low); declared as in that merged header, the table with its address added
// BGSNumericIDIndex, BGSNumericIDIndex::GetNumericID, data1, data2, data3, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_saveLoadGame3223e18, sub30, Helper614dc0: from the merged header unmapped/support/FreeFunction_6201c0.h, labelled there
// PackedExteriorCell, PackedExteriorCellWide, PackedReference, PackedCreatedReference, PackedMovedReference, CellInitialData, ReferenceInitialData and their members: GUESS(low); the layouts are the ones the compared code reads and writes, the split into records follows the Fallout 4 body
// kExteriorCell, kExteriorCellWide, kInteriorCell, kReference, kCreatedReference, kMovedReference: GUESS(low); the six kinds the compared code tells apart, named after what each one stores
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "unmapped/support/FreeFunction_6201c0.h"

// The kinds of initial data.
enum INITIAL_DATA_TYPE : int
{
    INITIAL_DATA_NONE = 0,
    kExteriorCell = 1,
    kExteriorCellWide = 2,
    kInteriorCell = 3,
    kReference = 4,
    kCreatedReference = 5,
    kMovedReference = 6
};

struct InitialDataTypeData
{
    unsigned char cSize;      // 00
    unsigned char unknown01;  // 01
    unsigned char unknown02;  // 02
};

class BGSSaveLoadInitialData
{
public:
    static unsigned int LoadInitialDataStruct(char* a_buffer, INITIAL_DATA_TYPE a_type, void* a_output);  // compared: 0x620960

    // The size of the saved record of each kind.
    static InitialDataTypeData iInitialDataTypeData_20b5420[];
};

// A form identifier as an index into the identifier table of the save, in three bytes.
class BGSNumericIDIndex
{
public:
    // Returns the form identifier the index stands for.
    std::uint32_t GetNumericID() const;

    std::uint8_t data1{0};  // 0
    std::uint8_t data2{0};  // 1
    std::uint8_t data3{0};  // 2
};
static_assert(sizeof(BGSNumericIDIndex) == 0x3, "BGSNumericIDIndex size");

class NiPoint3
{
public:
    NiPoint3() = default;

    // The points of a packed record lie at odd offsets, so they are copied as plain memory.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        std::memcpy(this, &a_rhs, sizeof(NiPoint3));
        return *this;
    }

    float x{0.0F};  // 0
    float y{0.0F};  // 4
    float z{0.0F};  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The records as they lie in the save file, without padding.
#pragma pack(push, 1)
struct PackedExteriorCell
{
    std::uint16_t worldSpaceIndex;  // 0
    std::int8_t   cellX;            // 2
    std::int8_t   cellY;            // 3
    std::uint32_t flags;            // 4
};
static_assert(sizeof(PackedExteriorCell) == 0x8, "PackedExteriorCell size");

struct PackedExteriorCellWide
{
    std::uint16_t worldSpaceIndex;  // 0
    std::int16_t  cellX;            // 2
    std::int16_t  cellY;            // 4
    std::uint32_t flags;            // 6
};
static_assert(sizeof(PackedExteriorCellWide) == 0xA, "PackedExteriorCellWide size");

struct PackedReference
{
    BGSNumericIDIndex cell;      // 00
    NiPoint3          position;  // 03
    NiPoint3          angle;     // 0F
};
static_assert(sizeof(PackedReference) == 0x1B, "PackedReference size");

struct PackedCreatedReference : PackedReference
{
    std::uint8_t      flags;     // 1B
    BGSNumericIDIndex base;      // 1C
};
static_assert(sizeof(PackedCreatedReference) == 0x1F, "PackedCreatedReference size");

struct PackedMovedReference : PackedReference
{
    BGSNumericIDIndex newCell;    // 1B
    std::int16_t      cellX;      // 1E
    std::int16_t      cellY;      // 20
};
static_assert(sizeof(PackedMovedReference) == 0x22, "PackedMovedReference size");
#pragma pack(pop)

// The unpacked data of a cell.
struct CellInitialData
{
    std::uint32_t worldSpaceID;  // 00
    std::int32_t  cellX;         // 04
    std::int32_t  cellY;         // 08
    std::uint32_t flags;         // 0C
};

// The unpacked data of a reference.
struct ReferenceInitialData
{
    std::uint32_t cellID;     // 00
    std::uint32_t baseID;     // 04
    std::uint32_t newCellID;  // 08
    std::int32_t  cellX;      // 0C
    std::int32_t  cellY;      // 10
    NiPoint3      position;   // 14
    NiPoint3      angle;      // 20
    std::uint8_t  flags;      // 2C
};
static_assert(offsetof(ReferenceInitialData, flags) == 0x2C, "ReferenceInitialData::flags offset");
