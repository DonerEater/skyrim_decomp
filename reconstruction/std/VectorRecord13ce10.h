// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing over the compiler's standard headers; the element follows the merged unmapped/support/FreeFunction_13bda0.h, the copy loops and their guard follow the merged unmapped/support/Obj11f940.
// SPDX-License-Identifier: CC0-1.0
// Value13ce10, VectorRecord13ce10: STANDIN GUESS(low); layout observed, types of the members unproven
// unk00, unk04, unk08, unk0C, unk14, unk24, unk28, unk40, unk48, unk50, a_unk00, a_unk04, a_unk08, a_unk0C: GUESS(low)
// Backout13ce10, EmplaceBack, Release, first, last, allocator: STANDIN GUESS(low); the guard of the merged Obj11f940.h for this element
// RecordVector13ce10, Function13ce10, Function13d4f0, unk00: STANDIN GUESS(low); presumably std::vector of the record, whose steps _Umove_if_noexcept and _Umove_if_noexcept1 have this shape
// Function13e0f0, Function13e8e0: GUESS(low); presumably std::_Uninitialized_copy and std::_Uninitialized_copy_al_unchecked for the record
// a_first, a_last, a_dest, a_allocator, a_value, a_other, backout: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <vector>

// Four floats copied through a user-provided constructor.
struct Value13ce10
{
    // Builds the value from its four parts.
    Value13ce10(float a_unk00, float a_unk04, float a_unk08, float a_unk0C) :
        unk00(a_unk00), unk04(a_unk04), unk08(a_unk08), unk0C(a_unk0C)
    {
    }

    // Copies the four parts.
    Value13ce10(const Value13ce10& a_other) :
        Value13ce10(a_other.unk00, a_other.unk04, a_other.unk08, a_other.unk0C)
    {
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(Value13ce10) == 0x10, "Value13ce10 size");

// The element: the record the merged FreeFunction_13bda0.h calls Record13bda0. That header splits each group of four
// words into a tag and a point; the loops that move the record fit four floats.
struct VectorRecord13ce10
{
    std::uint32_t      unk00;  // 00
    Value13ce10        unk04;  // 04
    Value13ce10        unk14;  // 14
    std::uint32_t      unk24;  // 24
    std::vector<void*> unk28;  // 28
    bool               unk40;  // 40
    void*              unk48;  // 48
    std::uint32_t      unk50;  // 50
};
static_assert(offsetof(VectorRecord13ce10, unk28) == 0x28, "VectorRecord13ce10::unk28 offset");
static_assert(offsetof(VectorRecord13ce10, unk50) == 0x50, "VectorRecord13ce10::unk50 offset");
static_assert(sizeof(VectorRecord13ce10) == 0x58, "VectorRecord13ce10 size");

// The records built so far; destroyed again unless the copy finishes.
class Backout13ce10
{
public:
    // Starts with an empty range at a_dest.
    Backout13ce10(VectorRecord13ce10* a_dest, std::allocator<VectorRecord13ce10>& a_allocator) :
        first(a_dest), last(a_dest), allocator(a_allocator)
    {
    }

    // Destroys the range; the image does this without the allocator.
    ~Backout13ce10()
    {
        std::_Destroy_range(first, last);
    }

    // Copies one record to the end of the range.
    void EmplaceBack(const VectorRecord13ce10& a_value)
    {
        ::new (static_cast<void*>(last)) VectorRecord13ce10(a_value);
        ++last;
    }

    // Gives the range up, so that nothing is destroyed, and returns its end.
    VectorRecord13ce10* Release()
    {
        first = last;
        return last;
    }

    VectorRecord13ce10* first;  // 00
    VectorRecord13ce10* last;   // 08
    // Only stored, as in the library's own guard.
    std::allocator<VectorRecord13ce10>& allocator;  // 10
};
static_assert(sizeof(Backout13ce10) == 0x18, "Backout13ce10 size");

// The container that owns the records. Only the address of its allocator is used here, and that is its own address.
class RecordVector13ce10
{
public:
    // Both copy [a_first, a_last) into raw storage at a_dest.
    void Function13ce10(const VectorRecord13ce10* a_first, const VectorRecord13ce10* a_last, VectorRecord13ce10* a_dest);  // compared: 0x13ce10
    void Function13d4f0(const VectorRecord13ce10* a_first, const VectorRecord13ce10* a_last, VectorRecord13ce10* a_dest);  // compared: 0x13d4f0

    std::allocator<VectorRecord13ce10> unk00;  // 00
};

// Both copy [a_first, a_last) into raw storage at a_dest and return the end of the copies.
VectorRecord13ce10* Function13e0f0(const VectorRecord13ce10* a_first, const VectorRecord13ce10* a_last,
    VectorRecord13ce10* a_dest, std::allocator<VectorRecord13ce10>& a_allocator);  // compared: 0x13e0f0
VectorRecord13ce10* Function13e8e0(const VectorRecord13ce10* a_first, const VectorRecord13ce10* a_last,
    VectorRecord13ce10* a_dest, std::allocator<VectorRecord13ce10>& a_allocator);  // compared: 0x13e8e0
