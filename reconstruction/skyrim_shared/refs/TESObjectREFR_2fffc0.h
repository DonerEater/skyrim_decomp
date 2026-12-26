// Source exposure: mixed (community declarations; the pinned image listing; the place of a similar Fallout 4 sibling body, not its text).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ExtraDataList, TESObjectLIGH, OBJ_LIGH, OBJ_LIGH::fov, TESObjectLIGH::data, TESObjectLIGH::fade, TESObjectREFR::extraList, TESObjectLIGH::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members that are used
// Function2fffc0, Function300080, Function16c330, Function16c4d0, a_value, a_left, a_right, baseForm, kFormTypeLight, AlmostEqual, offset, base, distance, unk00, unk18, unk1B, unk48: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040b760.cpp:193; AlmostEqual resembles it (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>

// The kind of form that a light is.
constexpr std::uint8_t kFormTypeLight = 0x1F;

struct OBJ_LIGH
{
    std::uint8_t unk00[0x14];  // 00
    float fov;                 // 14
    std::uint8_t unk18[0x10];  // 18
};

// The form of a light. Only formType is there for other kinds of forms.
class TESObjectLIGH
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0xC5];  // 1B
    OBJ_LIGH data;             // E0
    float fade;                // 108
};

class ExtraDataList
{
public:
    void Function16c330(float a_value);  // callee at 0x16c330
    void Function16c4d0(float a_value);  // callee at 0x16c4d0

    void* unk00;  // 00
};

class TESObjectREFR
{
public:
    void Function2fffc0(float a_value);
    void Function300080(float a_value);

    std::uint8_t unk00[0x40];  // 00
    TESObjectLIGH* baseForm;   // 40; may be another kind of form
    std::uint8_t unk48[0x28];  // 48
    ExtraDataList extraList;   // 70
};

// Tells whether two values differ by less than a thousandth.
inline bool AlmostEqual(float a_left, float a_right)
{
    if (a_left > a_right) {
        return a_left - a_right < 0.001f;
    }
    return a_right - a_left < 0.001f;
}
