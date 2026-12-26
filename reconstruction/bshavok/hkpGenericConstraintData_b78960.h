// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGenericConstraintData: STANDIN EXE_RTTI; the function is in no table, and that it belongs to this class is a guess: its caller passes the constraint data of a generic constraint, whose array of vectors is at the same offset
// hkpGenericConstraintData::Functionb78960, a_first, a_number, a_values, unk10, unk40, unk50, i: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there; hkArray: from bshavok/hkArray.h, labelled there
// Declared again: the class in hkFixedConstraintCinfo_10b81e0.h and hkGenericConstraintCinfo_10c36d0.h has no array member, only unknown bytes.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray.h"
#include "hkReferencedObject.h"

// The data of a constraint that is put together from parts; a partial view, straight on hkReferencedObject.
class hkpGenericConstraintData : public hkReferencedObject
{
public:
    void Functionb78960(std::int32_t a_first, std::int32_t a_number, const __m128* a_values);

    std::uint8_t    unk10[0x30];  // 10
    hkArray<__m128> unk40;        // 40
    std::uint8_t    unk50[0x30];  // 50
};
static_assert(offsetof(hkpGenericConstraintData, unk40) == 0x40, "unk40 offset");
static_assert(sizeof(hkpGenericConstraintData) == 0x80, "hkpGenericConstraintData size");
