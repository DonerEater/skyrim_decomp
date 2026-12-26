// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_0_o2.cpp:854
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:36 resembles BSTArray::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425666f0.cpp:49 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSListForm::LoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_0_o2.cpp (CC0-1.0).
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI; the functor's type information spells all of them
// QBuffer, QAllocSize, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); through the merged bscore/BSTArray_3aa130.h
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pBuffer, iAllocSize, iSize, pAllocator, kNoRoom, index, item, CopyRange, a_target, a_source, a_count, Add, TESForm::IsCreated: GUESS(low)
// TESForm, TESForm::LookupByID, BGSListForm, BGSListForm::LoadGame, BGSListForm::AddForm, BGSLoadFormBuffer, forms, scriptAddedTempForms, scriptAddedFormCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// FormView, LoadForm1e5770, LookupByID1e5860, IsCreated1e6010, ReadFormID637ab0, RemoveAddedForms3203a0, unk00, kAddedForms: GUESS(low)
// changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

// The element count of an engine array and the steps all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor(A* a_allocator) :
        pAllocator(a_allocator)
    {
    }

    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override { pAllocator->Deallocate(); }

    A* pAllocator;  // 08
};

// Copies elements by assignment.
template <class T>
inline void CopyRange(T* a_target, const T* a_source, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_target[i] = a_source[i];
    }
}

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Appends an element; returns its index, or kNoRoom when there is no room.
    std::uint32_t Add(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(T));
        if (index != kNoRoom) {
            T* const item = static_cast<T*>(QBuffer()) + index;
            CopyRange(item, &a_value, 1);
        }
        return index;
    }

    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The form; the callees that are not virtual are declared here.
class FormView : public TESForm
{
public:
    static FormView* LookupByID1e5860(std::uint32_t a_formID);

    bool IsCreated1e6010() const;
};

class BGSLoadFormBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
    bool ReadFormID637ab0(std::uint32_t& a_formID);

    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t changeFlags;  // 40
};
static_assert(offsetof(BGSLoadFormBuffer, changeFlags) == 0x40, "changeFlags offset");

class BGSListForm : public FormView
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buffer) override;  // 0F

    void LoadForm1e5770(BGSLoadFormBuffer* a_buffer);  // guess: the function of the base class
    void RemoveAddedForms3203a0();
    void AddForm(FormView* a_form);  // callee at 0x320480

    std::uint8_t             forms[0x18];           // 20
    BSTArray<std::uint32_t>* scriptAddedTempForms;  // 38
    std::uint32_t            scriptAddedFormCount;  // 40
};
static_assert(offsetof(BGSListForm, scriptAddedTempForms) == 0x38, "scriptAddedTempForms offset");
static_assert(offsetof(BGSListForm, scriptAddedFormCount) == 0x40, "scriptAddedFormCount offset");
