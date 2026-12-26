// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaFootstepAnalysisInfo: EXE_RTTI STANDIN; the destructor at 0xc52460, next to the compared functions, stores this class's table and frees arrays at the same offsets; that the functions belong to it follows from that
// WidenRange, WidenAbsoluteRange, RecordFlag: GUESS(low); named for what the bodies do
// unk10, unk20, unk30, unk40, unk50: GUESS(low); the destructor frees them as arrays of one-byte elements, presumably texts
// lowest60, highest70, lowest80, highest90, unkA0, unkB0, a_index, a_value, a_flag, magnitude: GUESS(low)
// LowerTo, RaiseTo, a_lowest, a_highest: GUESS(low)
// hkReferencedObject, hkArray: from the bshavok headers they are included from, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject_aa26b0.h"

// What is known about the footsteps of an animation; each float array presumably has one entry per foot or bone.
class hkaFootstepAnalysisInfo : public hkReferencedObject
{
public:
    void WidenRange(std::int32_t a_index, float a_value);          // compared: 0xc52720
    void WidenAbsoluteRange(std::int32_t a_index, float a_value);  // compared: 0xc52760
    void RecordFlag(std::int32_t a_index, bool a_flag);            // compared: 0xc527a0

    hkArray<char>  unk10;      // 10
    hkArray<char>  unk20;      // 20
    hkArray<char>  unk30;      // 30
    hkArray<char>  unk40;      // 40
    hkArray<char>  unk50;      // 50
    hkArray<float> lowest60;   // 60
    hkArray<float> highest70;  // 70
    hkArray<float> lowest80;   // 80
    hkArray<float> highest90;  // 90
    hkArray<float> unkA0;      // A0
    hkArray<float> unkB0;      // B0
};
static_assert(offsetof(hkaFootstepAnalysisInfo, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, lowest60) == 0x60, "lowest60 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, highest70) == 0x70, "highest70 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, lowest80) == 0x80, "lowest80 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, highest90) == 0x90, "highest90 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, unkA0) == 0xA0, "unkA0 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, unkB0) == 0xB0, "unkB0 offset");
