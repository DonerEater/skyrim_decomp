// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1298220 Function1298220
// Adapted bodies: none
// Function1298220, StringSlot_1298220, SubObject_1298220, Record_1298220, CopyBase_1298220, SetString_1298220, CopySub_1298220: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StringSlot_1298220 {
    const char* text;
    std::uint64_t unk08;
};

struct SubObject_1298220 {
    std::uint8_t unk00[0x18];
};

struct Record_1298220 {
    std::uint8_t unk00[0x28];
    StringSlot_1298220 str28;
    StringSlot_1298220 str38;
    std::uint8_t flag48;
    std::uint8_t unk49[0x07];
    StringSlot_1298220 str50;
    StringSlot_1298220 str60;
    std::uint32_t field70;
    std::uint32_t unk74;
    std::uint64_t field78;
    SubObject_1298220 sub80;
    StringSlot_1298220 str98;
};

void CopyBase_1298220(Record_1298220* dst, const Record_1298220* src);
void SetString_1298220(StringSlot_1298220* slot, const char* text, std::uint32_t flags);
void CopySub_1298220(const SubObject_1298220* src, SubObject_1298220* dst);

Record_1298220* Function1298220(Record_1298220* dst, const Record_1298220* src);
