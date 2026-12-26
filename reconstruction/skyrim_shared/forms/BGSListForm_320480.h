// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names and sibling game-code names through included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its Add come from the merged bscore/BSTArray_3aa130.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h; MemoryManager: from bscore/MemoryManager.h; TESForm, FormID: from TESForm.h; labelled there
// BGSListForm: STANDIN EXE_RTTI; declared again because the merged headers with the script-added forms lack the virtual slots of TESForm or the function compared here
// BGSListForm::AddForm, a_form, forms, scriptAddedTempForms, scriptAddedFormCount, kAddedForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk44: GUESS(low); the community header treats it as padding
// FormIDArray320480: STANDIN GUESS(low); an array of form IDs whose constructor is the callee at 0x320ab0
// Append, FindIndex, AddUnique, CountAddedForm, kNoIndex, a_formID, a_size, a_array, a_value, T, found, size, index, formID: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"
#include "TESForm.h"

constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// Gives the index of the first element equal to the value, or kNoIndex.
template <class T>
inline std::uint32_t FindIndex(BSTArray<T, BSTArrayHeapAllocator>& a_array, T a_value)
{
    std::uint32_t found = kNoIndex;
    const std::uint32_t size = a_array.iSize;
    for (std::uint32_t index = 0; index < size && found == kNoIndex; ++index) {
        if (static_cast<T*>(a_array.QBuffer())[index] == a_value) {
            found = index;
        }
    }
    return found;
}

// Appends the value when the array does not hold it yet; says whether it did.
template <class T>
inline bool AddUnique(BSTArray<T, BSTArrayHeapAllocator>& a_array, T a_value)
{
    if (FindIndex(a_array, a_value) != kNoIndex) {
        return false;
    }
    a_array.Add(a_value);
    return true;
}

class FormIDArray320480 : public BSTArray<FormID, BSTArrayHeapAllocator>
{
public:
    FormIDArray320480();  // callee at 0x320ab0

    // The array lives on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Appends a form ID; unlike Add, it does not test whether there was room.
    void Append(FormID a_formID)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(FormID));
        static_cast<FormID*>(QBuffer())[index] = a_formID;
    }
};
static_assert(sizeof(FormIDArray320480) == 0x18, "FormIDArray320480 size");

class BGSListForm : public TESForm
{
public:
    enum ChangeFlag : std::uint32_t
    {
        kAddedForm = 0x80000000
    };

    // Counts an added form and records the change.
    void CountAddedForm()
    {
        ++scriptAddedFormCount;
        AddChange(kAddedForm);
    }

    void AddForm(TESForm* a_form);  // compared: 0x320480

    BSTArray<TESForm*, BSTArrayHeapAllocator> forms;  // 20
    FormIDArray320480* scriptAddedTempForms;          // 38
    std::uint32_t scriptAddedFormCount;               // 40
    std::uint32_t unk44;                              // 44
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");
static_assert(offsetof(BGSListForm, scriptAddedTempForms) == 0x38, "BGSListForm::scriptAddedTempForms offset");
static_assert(offsetof(BGSListForm, scriptAddedFormCount) == 0x40, "BGSListForm::scriptAddedFormCount offset");
static_assert(sizeof(BGSListForm) == 0x48, "BGSListForm size");
