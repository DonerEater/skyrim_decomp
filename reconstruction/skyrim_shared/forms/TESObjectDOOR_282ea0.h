// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; names from the 2013 linker map; a sibling source location; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR, TESForm, BSTArray, BGSDestructibleObjectForm, TESModelTextureSwap: from TESObjectDOOR.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// TESObjectDOOR::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the function fills that virtual slot, CrashLogger calls it InitializeAfterAllFormsAreReadFromFile
// BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the lookup is declared. Declared again because the merged headers that declare the lookup bring a TESForm of their own, which TESObjectDOOR.h also defines
// BGSSoundDescriptorForm::Function559a10: GUESS(low); the sound-descriptor lookup at 0x559a10 that takes a form ID, named as in the merged audio/BGSAcousticSpace_315bf0.h
// GetFile, AddCompileIndex, LookupByID, a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm there, free functions here because TESObjectDOOR.h does not declare them
// SetFormFlag: GUESS(low); the TESForm helper at 0x1e60b0, named as in most merged units
// Function1d2dc0, Function1ed110: GUESS(low); the callees at 0x1d2dc0 and 0x1ed110 that take a component and its owner
// ArrayMove_ce0980: GUESS(low); the array helper at 0xce0980, named as in the merged unmapped/wrappers units
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSTArrayIterator, Begin, End: STANDIN SYMBOLS(tesv-2013-map); declared again for the array of TESObjectDOOR.h, because the merged iterators belong to other declarations of the array. The map has Begin and End as members
// kFormContext, kInitializedBit, StoredFormID, Erase, a_flags, a_bit, a_form, a_idx, a_file, a_set, a_component, a_owner, a_slot, a_array, a_item, a_other, a_position, T, ptr, index, items, tail, moved: GUESS(low)
// Adapted bodies: TestBit is close to the sibling helper cited below (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "TESObjectDOOR.h"

constexpr std::uint32_t kFormContext = 0x65;
constexpr std::uint32_t kInitializedBit = 3;

class BGSSoundDescriptorForm
{
public:
    static BGSSoundDescriptorForm* Function559a10(std::uint32_t a_id);
};

TESFile* GetFile(const TESForm* a_form, std::int32_t a_idx);                    // callee at 0x1e5ae0
void AddCompileIndex(FormID& a_id, TESFile* a_file);                            // callee at 0x1e6d00
TESForm* LookupByID(FormID a_id);                                               // callee at 0x1e5860
void SetFormFlag(TESForm* a_form, bool a_set);                                  // callee at 0x1e60b0
void Function1d2dc0(BGSDestructibleObjectForm* a_component, TESForm* a_owner);  // callee at 0x1d2dc0
void Function1ed110(TESModelTextureSwap* a_component, TESForm* a_owner);        // callee at 0x1ed110

extern "C" void __cdecl ArrayMove_ce0980(std::uint32_t* sizePtr, void* data, std::uint32_t dstIdx, std::uint32_t srcIdx, std::uint32_t count, std::uint32_t elemSize);

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Reads the form ID that a pointer member holds until the forms are linked.
inline FormID StoredFormID(const void* a_slot)
{
    return static_cast<FormID>(reinterpret_cast<std::uintptr_t>(a_slot));
}

// A position in an array. The copies and the destructor are written out as in the merged iterators.
template <class T>
class BSTArrayIterator
{
public:
    // A position at the given element, or an empty one.
    explicit BSTArrayIterator(T* a_item) : ptr(a_item) {}
    // Copies the position.
    BSTArrayIterator(const BSTArrayIterator& a_other) : ptr(a_other.ptr) {}
    // Empty: a position owns nothing.
    ~BSTArrayIterator() {}

    T& operator*() const { return *ptr; }
    bool operator!=(const BSTArrayIterator& a_other) const { return ptr != a_other.ptr; }

    BSTArrayIterator& operator++()
    {
        ++ptr;
        return *this;
    }

    T* ptr;  // 00
};

// The first element, or an empty position when there are no elements.
template <class T>
inline BSTArrayIterator<T> Begin(BSTArray<T>& a_array)
{
    return BSTArrayIterator<T>(a_array._size == 0 ? nullptr : a_array._data);
}

// One past the last element, or an empty position when there are no elements.
template <class T>
inline BSTArrayIterator<T> End(BSTArray<T>& a_array)
{
    if (a_array._size == 0) {
        return BSTArrayIterator<T>(nullptr);
    }
    T* const items = a_array._data;
    return BSTArrayIterator<T>(items + a_array._size);
}

// Removes one element by moving the last one into its place, and gives the position to go on from.
template <class T>
inline BSTArrayIterator<T> Erase(BSTArray<T>& a_array, BSTArrayIterator<T> a_position)
{
    const std::uint32_t index = static_cast<std::uint32_t>(a_position.ptr - a_array._data);
    const std::uint32_t tail = a_array._size - index - 1;
    const std::uint32_t moved = tail < 1u ? tail : 1u;
    ArrayMove_ce0980(&a_array._size, a_array._data, index, a_array._size - moved, moved, sizeof(T));
    --a_array._size;
    return BSTArrayIterator<T>(a_array._size == 0 ? nullptr : a_array._data + index);
}
