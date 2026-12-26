// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations only; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObject, TESBoundObject, TESBoundAnimObject: STANDIN EXE_RTTI; partial views, their own virtual functions are not declared
// BOUND_DATA, boundData, boundMax, boundMin, NiNPShortPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::unk2C: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESForm_262b20.h"

// The corners of the box around an object.
struct NiNPShortPoint3
{
    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04
};

struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 00
    NiNPShortPoint3 boundMax;  // 06
};
static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    ~TESBoundObject() override;  // 00

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");
