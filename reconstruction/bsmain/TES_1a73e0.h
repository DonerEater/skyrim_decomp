// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the list of dead actors and how it is counted, the cell state and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_c_f4_mbstarray.cpp:138
// Adapted bodies: TES::SaveGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_c_f4_mbstarray.cpp:138 (CC0-1.0); BSTArray::~BSTArray, treated as adapted, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT) through the merged bscore/BSTArray.h
// TES, TESObjectCELL, GridCellArray, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer, TESWorldSpace, TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, a_formID, a_data, a_size, data, capacity, size, formID, cellState, a_x, a_y, length, gridCells, interiorCell, worldSpace, deadCount, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveDataEndian_639f00: GUESS(low)
// SaveData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GatherQueuedRefFunctor, ForEachResult, ActorCount, ActorCountNode, GetPosition_639c70, SaveFormID_639b00, a_form, a_arg2, SaveRawFormID_639a80, SaveCount_639cd0, a_count, SaveCountAt_639de0, a_position, a_itemSize, a_arg4, a_value, Free_ce0ed0, unk0C, unk04, a_index, Clear, refs, unk00, unk18, ForEachReference_1acac0, a_cell, a_functor, Get_227120, GetSkyCell_311640, singleton_219ded8, IsFormIDCreated_1c3680, actorBase, count, item, next, uGridsToLoad_2079eb0, a_buffer, unk000, unk080, unk0C8, gTES_32303b8, kContinue: GUESS(low)
// The origin check reports BSTArray::~BSTArray as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); it follows the merged bscore/BSTArray.h, which treats it as adapted from there. That file itself was not opened while drafting.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403559b0.cpp:62 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESObjectREFR;

class BGSSaveGameBuffer
{
public:
    std::uint32_t GetPosition_639c70();
    void SaveFormID_639b00(const TESForm* a_form, std::uint32_t a_arg2);
    void SaveRawFormID_639a80(std::uint32_t a_formID, std::uint32_t a_arg2);
    void SaveCount_639cd0(std::uint32_t a_count);
    void SaveCountAt_639de0(std::uint32_t a_count, std::uint32_t a_position);
    void SaveDataEndian_639f00(const void* a_data, std::uint32_t a_size, std::uint32_t a_itemSize, std::uint32_t a_arg4);

    // Saves one plain value.
    template <class T>
    void SaveData(const T* a_value)
    {
        SaveDataEndian_639f00(a_value, sizeof(T), sizeof(T), 0);
    }
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
    void Free_ce0ed0();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// The merged bscore/BSTArray.h has neither constructors nor element access, which this unit needs.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray() { Clear(); }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }

    void Clear()
    {
        if (data) {
            Free_ce0ed0();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Collects the references that still wait to be loaded.
struct GatherQueuedRefFunctor
{
    GatherQueuedRefFunctor() {}

    BSTArray<TESObjectREFR*> refs;  // 00
};

// Tells a walk whether to go on.
enum class ForEachResult : std::uint32_t
{
    kStop,
    kContinue
};

class TESObjectCELL
{
public:
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t formID;      // 14
    std::uint8_t unk18[0x2C];  // 18
    std::uint8_t cellState;    // 44
};
static_assert(offsetof(TESObjectCELL, formID) == 0x14, "TESObjectCELL::formID offset");
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

// Shows every reference of a cell to the collector.
ForEachResult ForEachReference_1acac0(TESObjectCELL* a_cell, GatherQueuedRefFunctor& a_functor);

class GridCellArray
{
public:
    TESObjectCELL*& Get_227120(std::uint32_t a_x, std::uint32_t a_y);

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t length;      // 10
};
static_assert(offsetof(GridCellArray, length) == 0x10, "GridCellArray::length offset");

class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell_311640();
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton_219ded8;

    bool IsFormIDCreated_1c3680(std::uint32_t a_formID);
};

// How many actors of one base have died.
struct ActorCount
{
    const TESForm* actorBase;  // 00
    std::uint16_t count;       // 08
};

struct ActorCountNode
{
    ActorCount* item;      // 00
    ActorCountNode* next;  // 08
};

// A game setting: how many cells the loaded area is wide.
extern std::uint32_t uGridsToLoad_2079eb0;

// The loaded part of the world.
class TES
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x1a73e0

    std::uint8_t unk000[0x78];    // 000
    GridCellArray* gridCells;     // 078
    std::uint8_t unk080[0x40];    // 080
    TESObjectCELL* interiorCell;  // 0C0
    std::uint8_t unk0C8[0x80];    // 0C8
    TESWorldSpace* worldSpace;    // 148
    ActorCountNode deadCount;     // 150
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");
static_assert(offsetof(TES, deadCount) == 0x150, "TES::deadCount offset");

extern TES* gTES_32303b8;
