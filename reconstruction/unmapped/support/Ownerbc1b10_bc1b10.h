// Source exposure: mixed (the image's run-time type information; names from the 2013 linker map; the pinned image listing; declarations of bscore/BSTArray_3aa130.h, unmapped/support/List6b7650.h, unmapped/support/Reference6b7650.h, bscore/BSTSmartPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Ownerbc1b10, FlaggedReferencebc1b10: GUESS(low) STANDIN; a list of counted pointers that carry a flag, and its elements
// SetFlag, reference, bits, kFlag, a_reference, a_flag, a_start, a_count, index, item, i: GUESS(low)
// Add, ConstructItems: SYMBOLS(tesv-2013-map)
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, AddUninitialized, QBuffer, QAllocSize: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// kNoIndex6b7650: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: GUESS(low); from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTSmartPointer.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// A counted pointer that keeps a flag in its lowest bit.
class FlaggedReferencebc1b10
{
public:
    // Refers to the object of a_reference, adds a reference to it, if there is one, and keeps a_flag.
    FlaggedReferencebc1b10(const Reference6b7650<CountedObject>& a_reference, bool a_flag) : reference(a_reference)
    {
        SetFlag(a_flag);
    }

    ~FlaggedReferencebc1b10();  // not reconstructed here

private:
    // The bit that holds the flag.
    static constexpr std::uintptr_t kFlag = 0x1;

    // Replaces the flag by a_flag, which is 0 or 1, and leaves the address alone.
    void SetFlag(std::uintptr_t a_flag) { bits = (bits & ~kFlag) | a_flag; }

    // The reference, or its address with the flag in the lowest bit; the accepted unit of 0x14b0e40 keeps a flag
    // in the same way.
    union
    {
        Reference6b7650<CountedObject> reference;  // 00
        std::uintptr_t                 bits;       // 00; the address and the flag
    };  // 00
};
static_assert(sizeof(FlaggedReferencebc1b10) == 0x8, "FlaggedReferencebc1b10 size");

// An array of counted pointers with a flag.
class Ownerbc1b10 : public BSTArray<FlaggedReferencebc1b10, BSTArrayHeapAllocator>
{
public:
    // Appends an element made from a_reference and a_flag and returns its index, or kNoIndex6b7650 when there is no room.
    std::uint32_t Add(Reference6b7650<CountedObject> a_reference, bool a_flag);  // compared: 0xbc1b10

private:
    // Makes a_count elements from a_reference and a_flag, starting at a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, Reference6b7650<CountedObject> a_reference, bool a_flag)
    {
        FlaggedReferencebc1b10* item = static_cast<FlaggedReferencebc1b10*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) FlaggedReferencebc1b10(a_reference, a_flag);
        }
    }
};
static_assert(sizeof(Ownerbc1b10) == 0x18, "Ownerbc1b10 size");
