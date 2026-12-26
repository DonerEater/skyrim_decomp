// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; an F3 sibling resemblance found after drafting, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_f_o2.cpp:857 resembles BSTArray::Clear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESDataHandler, TESDataHandler::UnloadCell, TESDataHandler::singleton, TESObjectCELL::GetLand, TESObjectCELL::UnloadCellMopp, TESObjectCELL::Unload, TESObjectCELL::HasProcessMiddleLow: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::singleton, ProcessLists, GrassManager, GrassManager::RemoveCellGrass, hkReferencedObject::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectCELL, TESObjectLAND, TESWorldSpace, PlayerCharacter, BGSSaveLoadGame, hkReferencedObject, hkRefPtr, hkRefPtr::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formID, TESForm::IsDeleted, TESForm::sourceFiles, TESForm::kDeleted, TESDataHandler::clearingData, TESObjectCELL::cellFlags, TESObjectCELL::cellState, TESObjectCELL::autoWaterLoaded: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::waterObjects, TESObjectCELL::worldSpace, TESObjectCELL::kIsInteriorCell, BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gBGSSaveLoadGame, BGSSaveLoadGame::flags340, gFlags_tls_0x670, g_processLists, g_grassManager21a05f8, g_cellUnloading: GUESS(low)
// TestBit, TESObjectCELL::kUnloaded, BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unk0C, BSTArray::unk14, BSTArray::Clear, TESObjectCELL::IsWorldCell, TESObjectCELL::kFlag13: GUESS(low)
// TESObjectCELL::Function2c73b0, TESObjectCELL::Function2c1400, TESObjectCELL::Function2c5890, TESObjectCELL::Function2bb2d0, TESObjectCELL::Function2c09a0: GUESS(low)
// TESObjectLAND::Function2ae5d0, TESWorldSpace::Function30d360, ProcessLists::Function784b70, ProcessLists::Function786920, PlayerCharacter::Function741350: GUESS(low)
// TESForm::unk18, TESObjectCELL::unk20, TESObjectCELL::unk42, TESObjectCELL::unk46, TESObjectCELL::unk48, TESObjectCELL::unkD8, TESObjectCELL::unk108, TESObjectCELL::unk120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Tests one bit of a flag word, by bit index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The current thread's flag word.
extern __declspec(thread) std::uint32_t gFlags_tls_0x670;

// The save-load manager; one flag word is read.
class BGSSaveLoadGame
{
public:
    std::uint8_t unk000[0x340];  // 000
    std::uint32_t flags340;      // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "BGSSaveLoadGame::flags340 offset");

extern BGSSaveLoadGame* gBGSSaveLoadGame;

// Set while a cell is being unloaded.
extern bool g_cellUnloading;

class hkReferencedObject
{
public:
    void RemoveReference() const;
};

// A pointer that holds a reference on a Havok referenced object.
template <class T>
class hkRefPtr
{
public:
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Free();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// An engine array on the default heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator
{
public:
    // Destroys the elements and frees the block.
    void Clear()
    {
        if (data) {
            T* const elements = static_cast<T*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                elements[i].~T();
            }
            Free();
            size = 0;
        }
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESObjectCELL;

class TESObjectLAND
{
public:
    void Function2ae5d0();
};

class TESWorldSpace
{
public:
    void Function30d360(TESObjectCELL* a_cell);
};

class TESForm
{
public:
    static constexpr std::uint32_t kDeleted = 5;  // bit index

    virtual ~TESForm();

    bool IsDeleted() const { return TestBit(formFlags, kDeleted); }

    void* sourceFiles;        // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18;      // 18
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;
    static constexpr std::uint32_t kFlag13 = 13;  // bit index
    static constexpr std::uint8_t kUnloaded = 1;

    // An exterior cell without record flag 13.
    bool IsWorldCell() const { return !(cellFlags & kIsInteriorCell) && !TestBit(formFlags, kFlag13); }

    void Function2c73b0(bool a_arg);
    void UnloadCellMopp();
    TESObjectLAND* GetLand();
    void Function2c1400();
    void Function2c5890();
    bool HasProcessMiddleLow();
    void Function2bb2d0(bool a_arg);
    void Function2c09a0(bool a_arg1, bool a_arg2);
    void Unload();

    std::uint8_t unk20[0x20];                       // 020
    std::uint16_t cellFlags;                        // 040
    std::uint16_t unk42;                            // 042
    std::uint8_t cellState;                         // 044
    bool autoWaterLoaded;                           // 045
    std::uint8_t unk46[0x2];                        // 046
    std::uint8_t unk48[0x90];                       // 048
    BSTArray<void*> unkD8;                          // 0D8
    BSTArray<hkRefPtr<hkReferencedObject>> waterObjects;  // 0F0
    BSTArray<void*> unk108;                         // 108
    std::uint64_t unk120;                           // 120
    TESWorldSpace* worldSpace;                      // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");
static_assert(offsetof(TESObjectCELL, unkD8) == 0xD8, "TESObjectCELL::unkD8 offset");
static_assert(offsetof(TESObjectCELL, waterObjects) == 0xF0, "TESObjectCELL::waterObjects offset");
static_assert(offsetof(TESObjectCELL, unk108) == 0x108, "TESObjectCELL::unk108 offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

class ProcessLists
{
public:
    void Function784b70(TESObjectCELL* a_cell);
    void Function786920();
};

extern ProcessLists* g_processLists;

class GrassManager
{
public:
    void RemoveCellGrass(TESObjectCELL* a_cell);
};

extern GrassManager* g_grassManager21a05f8;

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;

    bool Function741350() const;
};

// Partial stand-in: only the members this unit uses.
class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    void UnloadCell(TESObjectCELL* a_cell);  // compared: 0x1bbc80

    std::uint8_t unk000[0xDA5];  // 000
    bool clearingData;           // DA5
};
static_assert(offsetof(TESDataHandler, clearingData) == 0xDA5, "TESDataHandler::clearingData offset");
