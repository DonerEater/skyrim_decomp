// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the executable's RTTI; the pinned image listing; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The array's operator[] follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); that body was not opened.
// TESForm, TESObjectACTI, TESFurniture, SpellItem, BGSKeyword: EXE_RTTI
// TESFurniture::InitializeAfterAllFormsAreReadFromFile, TESFurniture::EntryPointData, EntryPointData::entryPoint, EntryPointData::disabledEntryPoints, EntryPointData::keyword, TESFurniture::entryPointDataArray, TESFurniture::workBenchData, TESFurniture::furnFlags, TESFurniture::associatedForm, WorkBenchData, WorkBenchData::benchType, WorkBenchData::usesSkill, TESForm::GetFile, TESForm::AddCompileIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::formFlags, TESForm::formID, TESForm::kInitialized, TESForm::LookupByID, TESForm::IsInitialized, TESFurniture::padE2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::size, BSTArray::empty, BSTArray::begin, BSTArray::end, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI::InitializeAfterAllFormsAreReadFromFile: CRASHLOGGER_PDB(59818@2026.10.24); the base class's override of the same virtual slot
// TESForm::SetInitialized, TESForm::kInitializedBit, TESForm::unk08, TESForm::unk18, TESForm::Slot01, TESForm::Slot02, TESForm::Slot03, TESForm::Slot04, TESForm::Slot05, TESForm::Slot06, TESForm::Slot07, TESForm::Slot08, TESForm::Slot09, TESForm::Slot0A, TESForm::Slot0B, TESForm::Slot0C, TESForm::Slot0D, TESForm::Slot0E, TESForm::Slot0F, TESForm::Slot10, TESForm::Slot11, TESForm::Slot12: GUESS(low)
// TestFlagBit, ResolveFormID, TESObjectACTI::unk20, BSTArray::IteratorAt, BSTArray::RemoveAt, BSTArrayBase::RemoveAt, BSTArray::Erase, BSTArray::items, BSTArrayBase, BSTArrayBase::Move, BSTArrayBase::count, TESFurniture::ClearEntryPointKeyword, TESFurniture::AddEntryPointKeyword, TESFurniture::UpdateCanLeanFlag: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dad3c0.cpp:228 resembles TestFlagBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140040000_9_o2.cpp:61 resembles ResolveFormID (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_f4.cpp:60 resembles BSTArray::items (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:35 resembles BSTArray::begin (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:372 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

// Tests one bit of a flag word given by value and bit index.
inline bool TestFlagBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class TESForm
{
public:
    enum : std::uint32_t
    {
        kInitializedBit = 3,
        kInitialized = 1u << kInitializedBit
    };

    virtual ~TESForm();                               // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void Slot04();                            // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual void Slot07();                            // 07
    virtual void Slot08();                            // 08
    virtual void Slot09();                            // 09
    virtual void Slot0A();                            // 0A
    virtual void Slot0B();                            // 0B
    virtual void Slot0C();                            // 0C
    virtual void Slot0D();                            // 0D
    virtual void Slot0E();                            // 0E
    virtual void Slot0F();                            // 0F
    virtual void Slot10();                            // 10
    virtual void Slot11();                            // 11
    virtual void Slot12();                            // 12
    virtual void InitializeAfterAllFormsAreReadFromFile();  // 13

    bool IsInitialized() const
    {
        return TestFlagBit(formFlags, kInitializedBit);
    }

    // Callees at 0x1e5ae0, 0x1e6d00, 0x1e5860 and 0x1e60b0.
    TESFile* GetFile(std::int32_t index) const;
    static void AddCompileIndex(std::uint32_t& id, TESFile* file);
    static TESForm* LookupByID(std::uint32_t id);
    void SetInitialized(bool initialized);

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18;      // 18
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "flags word of a form");
static_assert(sizeof(TESForm) == 0x20, "size of the form base");

class SpellItem : public TESForm
{
};

class BGSKeyword : public TESForm
{
};

// Loading stores a form ID in a form pointer field; this replaces it with the form, or null when the
// ID names no form of the field's type.
template <class T>
inline void ResolveFormID(const TESForm* owner, T*& form)
{
    std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(form));
    if (id) {
        TESForm::AddCompileIndex(id, owner->GetFile(-1));
        form = dynamic_cast<T*>(TESForm::LookupByID(id));
    }
}

// The storage half of an array: element pointer and capacity.
class BSTArrayHeapAllocator
{
public:
    // 00
    void* data;
    // 08
    std::uint32_t capacity;
};

// The count half of an array.
class BSTArrayBase
{
public:
    // Callee at 0xce0980: shifts count elements of stride bytes from index from to index to.
    void Move(void* items, std::uint32_t to, std::uint32_t from, std::uint32_t count, std::uint32_t stride);

    void RemoveAt(void* items, std::uint32_t index, std::uint32_t stride)
    {
        if (count == 1) {
            if (items) {
                count = 0;
            }
        } else {
            Move(items, index, index + 1, count - index - 1, stride);
            --count;
        }
    }

    // 00
    std::uint32_t count;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    bool empty() const { return count == 0; }
    std::uint32_t size() const { return count; }
    T* items() const { return static_cast<T*>(data); }

    T* IteratorAt(std::uint32_t index) { return empty() ? nullptr : items() + index; }
    T* begin() { return IteratorAt(0); }
    T* end() { return IteratorAt(count); }

    T& operator[](std::uint32_t index) { return items()[index]; }

    void RemoveAt(std::uint32_t index)
    {
        BSTArrayBase::RemoveAt(data, index, sizeof(T));
    }

    T* Erase(T* it)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(it - items());
        RemoveAt(index);
        return IteratorAt(index);
    }
};
static_assert(sizeof(BSTArray<int>) == 0x18, "array size");

class TESObjectACTI : public TESForm
{
public:
    void InitializeAfterAllFormsAreReadFromFile() override;  // 13

    std::uint8_t unk20[0xA8];  // 20
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "size of the activator base");

struct WorkBenchData
{
    std::uint8_t benchType;  // 00
    std::uint8_t usesSkill;  // 01
};

class TESFurniture : public TESObjectACTI
{
public:
    struct EntryPointData
    {
        std::uint32_t entryPoint;           // 00
        std::uint32_t disabledEntryPoints;  // 04
        BGSKeyword* keyword;                // 08
    };
    static_assert(sizeof(EntryPointData) == 0x10, "entry point record size");

    void InitializeAfterAllFormsAreReadFromFile() override;  // 13; compared: 0x26e3e0

    // Callees at 0x26ee20 and 0x26fc90.
    void AddEntryPointKeyword(std::uint32_t entryPoint, BGSKeyword* keyword);
    void UpdateCanLeanFlag();

    // Clears the keyword of the first record for entryPoint, or removes that record when it disables no points.
    void ClearEntryPointKeyword(std::uint32_t entryPoint)
    {
        bool found = false;
        for (std::uint32_t i = 0; i < entryPointDataArray.size() && !found; ++i) {
            EntryPointData& record = entryPointDataArray[i];
            if (record.entryPoint == entryPoint) {
                found = true;
                if (record.disabledEntryPoints == 0) {
                    entryPointDataArray.RemoveAt(i);
                } else {
                    record.keyword = nullptr;
                }
            }
        }
    }

    // C8
    BSTArray<EntryPointData> entryPointDataArray;
    // E0
    WorkBenchData workBenchData;
    std::uint16_t padE2;
    // E4
    std::uint32_t furnFlags;
    // E8
    SpellItem* associatedForm;
};
static_assert(offsetof(TESFurniture, entryPointDataArray) == 0xC8, "entry point array offset");
static_assert(offsetof(TESFurniture, furnFlags) == 0xE4, "furniture flags offset");
static_assert(offsetof(TESFurniture, associatedForm) == 0xE8, "associated form offset");
static_assert(sizeof(TESFurniture) == 0xF0, "furniture size");
