// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_d_f4.cpp:203
// The origin check reports BSTArray::~BSTArray as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405bb9c0.cpp:61 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405bb9c0.cpp:70 resembles BSTArray::Free (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSLocation::~BGSLocation, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_d_f4.cpp (CC0-1.0).
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: EXE_RTTI; the functor's type information spells all of them
// BGSLocation, TESForm, TESFullName, BGSKeywordForm, BaseFormComponent, BSFixedString, fullName, overrideData, uniqueNPCs, specialRefs, SpecialRefData, UniqueNPCData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocation::~BGSLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// OverrideData, Free: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// OverrideMember29c8f0, SharedObject, SharedPointer, DecRef, refCount, item, held, unk00, unk08, unk18, unk20, unk0A8, unk0B0, unk0C8, unk0D0, unk0E8, kLocationContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/AutoMemContext.h"

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    void ClearData();  // callee at 0x1e36b0

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    BSFixedString fullName;  // 08
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Deallocate();         // callee at 0xce0ed0

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t iSize;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() { Free(); }

    // Gives the elements back.
    void Free()
    {
        if (pBuffer) {
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// guess: an object that is shared by counting its users.
class SharedObject
{
public:
    virtual ~SharedObject();

    // Drops one user and tells how many are left.
    std::uint32_t DecRef()
    {
        // The count is shared by all threads.
        const std::uint32_t count = _InterlockedDecrement(&refCount);
        return count;
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

class SharedPointer
{
public:
    ~SharedPointer()
    {
        // The last holder deletes the object.
        SharedObject* const held = item;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    SharedObject* item;  // 00
};

class OverrideMember29c8f0
{
public:
    ~OverrideMember29c8f0();

    std::uint8_t unk00[0x28];  // 00
};

struct SpecialRefData;
struct UniqueNPCData;

class BGSLocation : public TESForm, public TESFullName, public BGSKeywordForm
{
public:
    // guess: what other files change in the location.
    struct OverrideData
    {
        BSTArray<void*>      unk00;  // 00
        std::uint64_t        unk18;  // 18
        OverrideMember29c8f0 unk20;  // 20
    };
    static_assert(sizeof(OverrideData) == 0x48, "OverrideData size");

    ~BGSLocation() override;

    std::uint8_t             unk048[0x28];  // 048
    BSTArray<SpecialRefData> specialRefs;   // 070
    BSTArray<UniqueNPCData>  uniqueNPCs;    // 088
    OverrideData*            overrideData;  // 0A0
    SharedPointer            unk0A8;        // 0A8
    BSTArray<std::uint32_t>  unk0B0;        // 0B0
    std::uint64_t            unk0C8;        // 0C8
    BSTArray<std::uint32_t>  unk0D0;        // 0D0
    std::uint64_t            unk0E8;        // 0E8
};
static_assert(offsetof(BGSLocation, specialRefs) == 0x70, "specialRefs offset");
static_assert(offsetof(BGSLocation, unk0D0) == 0xD0, "unk0D0 offset");
