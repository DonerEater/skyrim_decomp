// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12978e0 Function12978e0
// Adapted bodies: none
// Function12978e0, InlineStr_12978e0, StringSlot_12978e0, TimeSlot_12978e0, Dest_12978e0, Source_12978e0, InitDest_12978e0, SetString_12978e0, ConvertTime_12978e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct InlineStr_12978e0 {
    const char* data;
    std::uint64_t unk08;
    const char* inlineMarker;
    std::uint64_t unk18;
    char inlineBuf[0x20];

    // Returns the inline buffer when data matches inlineMarker, otherwise returns data.
    const char* Get() const {
        return (inlineMarker == data) ? inlineBuf : data;
    }
};

struct StringSlot_12978e0 {
    std::uint8_t unk00[0x10];
};

struct TimeSlot_12978e0 {
    std::uint8_t unk00[0x10];
};

struct Dest_12978e0 {
    std::uint8_t unk00[0x28];
    StringSlot_12978e0 str28;
    StringSlot_12978e0 str38;
    std::uint8_t flag48;
    std::uint8_t unk49[0x07];
    TimeSlot_12978e0 time50;
    TimeSlot_12978e0 time60;
    std::uint32_t value70;
    std::uint32_t unk74;
    std::int64_t seconds78;
    std::uint8_t unk80[0x18];
    StringSlot_12978e0 str98;
};

struct Source_12978e0 {
    InlineStr_12978e0 str00;
    std::uint8_t unk40[0x08];
    InlineStr_12978e0 str48;
    std::uint8_t unk88[0xE0];
    InlineStr_12978e0 str168;
    std::uint8_t flag1A8;
    std::uint8_t unk1A9[0x07];
    std::int64_t time1B0;
    std::int64_t time1B8;
    std::uint32_t value1C0;
};

void InitDest_12978e0(Dest_12978e0* dest);
void SetString_12978e0(StringSlot_12978e0* slot, const char* text, std::uint32_t flags);
void ConvertTime_12978e0(std::int64_t* rawTime, TimeSlot_12978e0* outSlot);

void Function12978e0(Dest_12978e0* dest, const Source_12978e0* src);
