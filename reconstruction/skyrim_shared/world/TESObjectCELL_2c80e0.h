// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image; declarations/TESForm.h and bscore/AutoMemContext.h, labelled there; locations in the Fallout siblings reported by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::LoadGame, TESForm::AddChange, LookupByID, TESFullName, BSFixedString, cellFlags, cellGameFlags, extraList, ExtraDataList, TESObjectCELL, fullName, a_owner, a_size, a_string, a_aligned, a_alignment, a_data, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); its prototype lists no parameter, the compared function takes the form buffer and reads its change flags
// BGSLoadGameBuffer::LoadDataEndian, BGSLoadFormBuffer, BGSLoadFormBuffer::formID, ::size, ::uncompressedSize, ::form, ::changeFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit, ExtraDataList::SetOwnerForm, SeenData, IntSeenData, IntSeenData::IntSeenData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSFixedString::Set: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSLoadGameBuffer, buffer, unk10, unk18, unk1C, unk20, bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk2A, unk30, unk34, unk44, nextSection, seenBits, sectionX, sectionY: GUESS(low)
// a_bit, a_endian, a_flags, a_formID, a_out, a_state, a_x, a_y: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BGSLoadGameBuffer::LoadString, ExtraDataList::GetSeenData, ExtraDataList::SetSeenData, SeenData::SaveGame, SeenData::LoadGame: GUESS(low)
// BGSSaveFormBuffer, GetMemoryManager, TestBit, gMemoryManager, gMemoryManagerState, kCellLoadContext, kFullNameContext, kSavedCellFlags, kMaxSavedNameLength, kInteriorCellFlag, kFlagsChangeBit, kFullNameChangeBit, kOwnershipChangeBit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c13f0.cpp:26 resembles SeenData::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

// LookupByID: stand-in for the static TESForm::LookupByID, which the included TESForm declaration lacks.
TESForm* LookupByID(std::uint32_t a_formID);

extern MemoryManager gMemoryManager;
extern std::uint32_t gMemoryManagerState;

// Returns the heap manager, setting it up on first use.
inline MemoryManager* GetMemoryManager()
{
    if (gMemoryManagerState != 2) {
        gMemoryManager.EnsureInit(&gMemoryManagerState);
    }
    return &gMemoryManager;
}

// A flag-word bit test by bit index, the word taken by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();  // 00

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_endian);
    bool ReadFormID(std::uint32_t& a_formID);
    void LoadString(char* a_out);

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
public:
    std::uint32_t formID;            // 28
    std::uint32_t size;              // 2C
    std::uint32_t uncompressedSize;  // 30
    std::uint32_t unk34;             // 34
    TESForm*      form;              // 38
    std::uint32_t changeFlags;       // 40
};
static_assert(offsetof(BGSLoadFormBuffer, changeFlags) == 0x40, "BGSLoadFormBuffer::changeFlags offset");

class BGSSaveFormBuffer;

// The seen-sections data of a cell; interior cells keep the larger kind.
class SeenData
{
public:
    static void* operator new(std::size_t a_size)
    {
        return GetMemoryManager()->Allocate(a_size, 0, false);
    }

    SeenData();

    virtual ~SeenData();                               // 00
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);   // 01
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);   // 02

    std::uint32_t seenBits[8];  // 08
};
static_assert(sizeof(SeenData) == 0x28, "SeenData size");

class IntSeenData : public SeenData
{
public:
    IntSeenData(std::int8_t a_x, std::int8_t a_y);

    std::int8_t  sectionX;       // 28
    std::int8_t  sectionY;       // 29
    std::uint8_t unk2A[6];       // 2A
    IntSeenData* nextSection;    // 30
};
static_assert(sizeof(IntSeenData) == 0x38, "IntSeenData size");

class ExtraDataList
{
public:
    SeenData* GetSeenData();
    void      SetSeenData(SeenData* a_data);
    void      SetOwnerForm(TESForm* a_owner);

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class BSFixedString
{
public:
    // Set: the callee at 0x20d150 that stores a C string; a different routine from the
    // assignment other units bind at 0xeb1120.
    void Set(const char* a_string);

    const char* data;  // 00
};

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The memory contexts the load runs under: the cell as a whole, and the name string.
constexpr std::uint32_t kCellLoadContext = 0x6A;
constexpr std::uint32_t kFullNameContext = 0x65;

// The cell flags a save carries; the remaining bits of the saved word are game flags.
constexpr std::uint16_t kSavedCellFlags = 0x260;

// The cell flag that marks an interior cell.
constexpr std::uint16_t kInteriorCellFlag = 0x1;

// The change flags of a cell, as bit indices: the flag word, the full name, the owner; the seen
// data is the top bit.
constexpr std::uint32_t kFlagsChangeBit = 1;
constexpr std::uint32_t kFullNameChangeBit = 2;
constexpr std::uint32_t kOwnershipChangeBit = 3;

// The size of the name buffer a save is read into.
constexpr std::size_t kMaxSavedNameLength = 260;

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F

    std::uint8_t  unk30[0x10];     // 30
    std::uint16_t cellFlags;       // 40
    std::uint16_t cellGameFlags;   // 42
    std::uint8_t  unk44[0x04];     // 44
    ExtraDataList extraList;       // 48
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "TESObjectCELL::extraList offset");
