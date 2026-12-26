// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GColor, GColor::RGB32, GColor::RGB32::blue, GColor::RGB32::green, GColor::RGB32::red, GColor::RGB32::alpha, GColor::ColorData, GColor::ColorData::channels, GColor::ColorData::raw, GColor::colorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StaticTextSnapshotData, StaticTextSnapshotData::GetSubString_e095a0, StaticTextSnapshotData::SetSelectColor_e0a5c0: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d648: OBSERVED; the class names in the image
// GASTextSnapshotProto::getSelected, GASTextSnapshotProto::getSelectedText, GASTextSnapshotProto::getText, GASTextSnapshotProto::hitTestTextNearPos, GASTextSnapshotProto::setSelectColor: OBSERVED; the names of native functions in the tables of the image
// StaticTextSnapshotData::GetCharCount_e09260, StaticTextSnapshotData::GetSelectedText_e093e0, StaticTextSnapshotData::HitTest_e09640, StaticTextSnapshotData::IsSelected_e099b0, GASTextSnapshotObject::text, GASTextSnapshotProto::kTwipsPerPixel: GUESS(low)
// GASTextSnapshotObject, GASTextSnapshotProto: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

extern const char g_className_1a2d648[];  // 0x1a2d648, the script name of the TextSnapshot class

class GColor
{
public:
    struct RGB32
    {
        std::uint8_t blue;   // 00
        std::uint8_t green;  // 01
        std::uint8_t red;    // 02
        std::uint8_t alpha;  // 03
    };
    union ColorData
    {
        RGB32 channels;
        std::uint32_t raw;
    };

    ColorData colorData;  // 00
};
static_assert(sizeof(GColor) == 0x04, "GColor size");

// The text of the static text fields of a movie clip.
class StaticTextSnapshotData
{
public:
    std::uint32_t GetCharCount_e09260() const;
    GString GetSelectedText_e093e0(bool a_includeLineEnds) const;
    GString GetSubString_e095a0(std::size_t a_start, std::size_t a_end, bool a_includeLineEnds) const;
    std::int32_t HitTest_e09640(float a_x, float a_y, float a_distance) const;
    bool IsSelected_e099b0(std::size_t a_start, std::size_t a_end) const;
    void SetSelectColor_e0a5c0(const GColor& a_color);

    std::uint64_t unk00;  // 00, more members follow
};

// The script TextSnapshot object.
class GASTextSnapshotObject : public GASObject
{
public:
    StaticTextSnapshotData text;  // 68
};
static_assert(offsetof(GASTextSnapshotObject, text) == 0x68, "GASTextSnapshotObject::text offset");

// The native functions of the script TextSnapshot class that this unit holds.
class GASTextSnapshotProto
{
public:
    static void getSelected(const GASFnCall& a_call);
    static void getSelectedText(const GASFnCall& a_call);
    static void getText(const GASFnCall& a_call);
    static void hitTestTextNearPos(const GASFnCall& a_call);
    static void setSelectColor(const GASFnCall& a_call);

    static constexpr float kTwipsPerPixel = 20.0f;
};
