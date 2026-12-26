// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Bool_ab3f20, value, ArraySlot_ab3f20, data, size, capacityAndFlags, EqualA_ab3f20, EqualB_ab3f20, EqualC_ab3f20, EqualD_ab3f20, EqualE_ab3f20, RecordSet_ab3f20, Equals, unk00, field10, field20, field30, field40, field50, field60, field70: GUESS(low)
#pragma once

#include <cstdint>

struct Bool_ab3f20
{
    // Leaves the stored byte uninitialized.
    inline Bool_ab3f20() {}
    // Stores a C++ bool value.
    inline Bool_ab3f20(bool a_value) : value(static_cast<std::uint8_t>(a_value)) {}
    // Converts the stored byte to bool.
    inline operator bool() const { return value != 0; }

    std::uint8_t value;  // 00
};

struct ArraySlot_ab3f20
{
    void*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

Bool_ab3f20 EqualA_ab3f20(const ArraySlot_ab3f20& a_lhs, const ArraySlot_ab3f20& a_rhs);
Bool_ab3f20 EqualB_ab3f20(const ArraySlot_ab3f20& a_lhs, const ArraySlot_ab3f20& a_rhs);
Bool_ab3f20 EqualC_ab3f20(const ArraySlot_ab3f20& a_lhs, const ArraySlot_ab3f20& a_rhs);
Bool_ab3f20 EqualD_ab3f20(const ArraySlot_ab3f20& a_lhs, const ArraySlot_ab3f20& a_rhs);
Bool_ab3f20 EqualE_ab3f20(const ArraySlot_ab3f20& a_lhs, const ArraySlot_ab3f20& a_rhs);

class RecordSet_ab3f20
{
public:
    Bool_ab3f20 Equals(const RecordSet_ab3f20& a_other) const;

    std::uint64_t    unk00[2];  // 00
    ArraySlot_ab3f20 field10;   // 10
    ArraySlot_ab3f20 field20;   // 20
    ArraySlot_ab3f20 field30;   // 30
    ArraySlot_ab3f20 field40;   // 40
    ArraySlot_ab3f20 field50;   // 50
    ArraySlot_ab3f20 field60;   // 60
    ArraySlot_ab3f20 field70;   // 70
};
