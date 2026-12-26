// Source exposure: mixed (the image's run-time type information; one name from the 2013 linker map; the pinned image listing; declarations of unmapped/support/List6b7650.h, bscore/BSTArray_3aa130.h, bscore/BSTArray_4e9760.h, unmapped/support/Reference6b7650.h, bscore/BSTSmartPointer.h, unmapped/support/FreeFunction_125c000.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Ownerbc1ef0, ScratchListbc1ef0: GUESS(low) STANDIN; two lists of counted pointers to objects whose class is not known
// AppendTo, Reserve, ReserveMore, a_list, a_size, a_count, item, last, reserved: GUESS(low)
// List6b7650, Add: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// BSTArrayAllocatorFunctor, iSize, QAllocSize: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// BSScrapArrayAllocator: EXE_RTTI; from bscore/BSTArray_4e9760.h, labelled there
// Reference6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: GUESS(low); from bscore/BSTSmartPointer.h, labelled there
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); from unmapped/support/FreeFunction_125c000.h, labelled there
// BSTArray125c000, FirstItem, LastItem: GUESS(low); from unmapped/support/FreeFunction_125c000.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTArray_4e9760.h"
#include "../../bscore/BSTSmartPointer.h"
#include "FreeFunction_125c000.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// A list of counted pointers in scratch storage, with the request for room that the included list does not declare.
class ScratchListbc1ef0 : public List6b7650<Reference6b7650<CountedObject>, BSScrapArrayAllocator>
{
public:
    // Makes room for a_size elements in all; the size stays. Returns false when there is no memory for them.
    bool Reserve(std::uint32_t a_size)
    {
        if (QAllocSize() < a_size) {
            return SetAllocSize_ce0c10(this, BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), QAllocSize(), a_size, sizeof(Reference6b7650<CountedObject>));
        }
        return true;
    }

    // Makes room for a_count elements more than the list holds. Returns false when there is no memory for them.
    bool ReserveMore(std::uint32_t a_count) { return Reserve(iSize + a_count); }
};
static_assert(sizeof(ScratchListbc1ef0) == 0x20, "ScratchListbc1ef0 size");

// A list of counted pointers in heap storage.
class Ownerbc1ef0 : public BSTArray125c000<Reference6b7650<CountedObject>>
{
public:
    // Appends a copy of each pointer to a_list. Returns false, and appends nothing, when a_list has no room for all of
    // them.
    bool AppendTo(ScratchListbc1ef0& a_list) const;  // compared: 0xbc1ef0
};
static_assert(sizeof(Ownerbc1ef0) == 0x18, "Ownerbc1ef0 size");
