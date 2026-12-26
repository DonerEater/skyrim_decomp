// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names; through bscore/AutoMemContext.h and bscore/MemoryManager.h; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSCollisionLayer, BGSCollisionLayer::Load, ::collisionIdx, ::debugColor, ::flags, ::pad3C, ::name, ::collidesWith, TESDescription, TESForm, TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESFile, TESFile::ReadData, TESFile::SeekNextSubrecord, TESFile::isBigEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size, ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate, BSFixedString, BSTArray::resize, TESFile::unk2EA, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::GetCurrentSubRecordType, TESFile::ReadUInt32MaybeSwapped, AutoScrapBuffer, GetThreadScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::Function1e6900, TESForm::Function1e6640, TESDescription::LoadDescription, TESFile::chunkSize, BSTArrayHeapAllocator::Allocate, BSTArrayHeapAllocator::Reallocate, TESFile::ReadArray, SwapInPlace, SwapArray, unk08, unk000, unk2A4, unk0C, unk04: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_3_o2.cpp:49 resembles BSTArray::elements (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

// A form identifier as stored in plugin files.
using FormID = std::uint32_t;

// Reverses the byte order of a 32-bit value where it is stored.
inline void SwapInPlace(std::uint32_t& value)
{
    value = _byteswap_ulong(value);  // hardware byte swap of the stored word
}

// Writes the byte-reversed copy of each 32-bit value of the source to the destination; the two may be the same buffer.
inline void SwapArray(std::uint32_t* destination, const std::uint32_t* source, std::size_t count)
{
    for (; count != 0; --count) {
        *destination++ = _byteswap_ulong(*source++);  // hardware byte swap per element
    }
}

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                      // callee at 0x1cdc10
    bool SeekNextSubrecord();                                     // callee at 0x1cdc60
    bool ReadData(void* buffer, std::uint32_t size);              // callee at 0x1cdd10
    bool ReadUInt32MaybeSwapped(std::uint32_t* value);            // callee at 0x146260

    // Reads count 32-bit values and puts them in host byte order.
    void ReadArray(FormID* values, std::uint32_t count)
    {
        ReadData(values, count * sizeof(std::uint32_t));
        if (isBigEndian && count != 0) {
            SwapArray(values, values, count);
        }
    }

    std::uint8_t unk000[0x2A0];  // 000
    std::uint32_t chunkSize;     // 2A0
    std::uint8_t unk2A4[0x45];   // 2A4
    bool isBigEndian;            // 2E9
    std::uint8_t unk2EA[0x6];    // 2EA
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "chunk size offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "byte order flag offset");

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t size, std::uint32_t alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                          // callee at 0xcddfd0

    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 8, "scrap buffer size");

class ScrapHeap
{
public:
    void* Allocate(std::size_t size, std::size_t alignment);  // callee at 0xcdf660
    void Deallocate(void* memory);                            // callee at 0xcdfc60
};

// Free-function stand-in for the manager's scrap heap accessor, which bscore/MemoryManager.h does not declare.
ScrapHeap* GetThreadScrapHeap(MemoryManager* manager, std::uint32_t reserved = 0);  // callee at 0xcdd7e0

class BSFixedString
{
public:
    BSFixedString(const char* text);                     // callee at 0xeb0f90
    ~BSFixedString();                                    // callee at 0xeb1100
    BSFixedString& operator=(const BSFixedString& rhs);  // callee at 0xeb1250

    const char* data;  // 00
};

struct BSTArrayHeapAllocator
{
    bool Allocate(std::uint32_t count, std::uint32_t elementSize);  // callee at 0xce0cd0
    bool Reallocate(std::uint32_t count, std::uint32_t oldSize, std::uint32_t moveFrom, std::uint32_t moveTo, std::uint32_t elementSize);  // callee at 0xce0d50

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct BSTArrayBase
{
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    T* elements() { return static_cast<T*>(data); }

    // Sets the element count, growing the storage first when it is too small.
    bool resize(std::uint32_t count)
    {
        bool ok = true;
        if (count != 0 && count != size && count > capacity) {
            if (capacity == 0) {
                ok = Allocate(count, sizeof(T));
            } else {
                ok = Reallocate(count, size, 0, 0, sizeof(T));
            }
        }
        if (ok) {
            size = count;
        }
        return ok;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "array size");

class TESForm
{
public:
    virtual ~TESForm();                                     // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool Load(TESFile* file);                       // 06
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void LoadObjectBound(TESFile* file);            // 26
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual bool SetFormEditorID(const char* editorID);     // 33

    bool Function1e6900(TESFile& file);  // callee at 0x1e6900
    void Function1e6640(TESFile* file);  // callee at 0x1e6640

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESDescription
{
public:
    virtual ~TESDescription();

    void LoadDescription(TESFile* file);  // callee at 0x1e12f0

    std::uint32_t unk08[2];  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "description size");

class BGSCollisionLayer : public TESForm, public TESDescription
{
public:
    bool Load(TESFile* file) override;  // compared: 0x31a420

    // 30
    std::uint32_t collisionIdx;
    // 34
    std::uint32_t debugColor;
    // 38
    std::uint32_t flags;
    // 3C
    std::uint32_t pad3C;
    // 40
    BSFixedString name;
    // 48
    BSTArray<BGSCollisionLayer*> collidesWith;
};
static_assert(offsetof(BGSCollisionLayer, collisionIdx) == 0x30, "collision index offset");
static_assert(offsetof(BGSCollisionLayer, name) == 0x40, "name offset");
static_assert(offsetof(BGSCollisionLayer, collidesWith) == 0x48, "collision list offset");
static_assert(sizeof(BGSCollisionLayer) == 0x60, "collision layer size");
