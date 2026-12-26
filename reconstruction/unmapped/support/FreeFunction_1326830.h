// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1326830 Function1326830
// Adapted bodies: none
// Function1326830, InlineStr_1326830, StringSlot_1326830, Dest_1326830, Source_1326830, SetString_1326830: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct InlineStr_1326830 {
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

struct StringSlot_1326830 {
    std::uint8_t unk00[0x10];
};

struct Dest_1326830 {
    std::int64_t field00;
    std::int64_t field08;
    std::uint32_t kind10;
    std::uint32_t unk14;
    StringSlot_1326830 str18;
    StringSlot_1326830 str28;
};

struct Source_1326830 {
    std::int32_t field00;
    std::uint8_t unk04[0x0C];
    std::int32_t field10;
    std::uint8_t unk14[0x11C];
    InlineStr_1326830 str130;
    std::uint8_t unk170[0x18];
    InlineStr_1326830 str188;
    std::uint8_t unk1C8[0x118];
    std::uint32_t mode2E0;
};

void SetString_1326830(StringSlot_1326830* slot, const char* text, std::uint32_t flags);

void Function1326830(Dest_1326830* dest, const Source_1326830* src);
