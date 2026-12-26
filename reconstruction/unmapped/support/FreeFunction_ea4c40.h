// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionea4c40: GUESS(low)
// codec, sink, src, result, extra, a, b, c, out1, out2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// PositionCodec_ea4c40, PacketSink_ea4c40, PacketSource_ea4c40, flags, baseX, baseY, baseZ, scaleX, scaleY, scaleZ, baseA, baseB, baseC, scaleA, scaleB, scaleC, table, resetX, resetY, resetZ, resetW, resetCount, frame, posX, posY, posZ, rotA, rotB, rotC, mode, extraXY, extraZ, extraW, x, y: GUESS(low)
// Vec2_ea4c40: GUESS(low)
// Functioneac180, count, unk00, unk10, unk14, unk19, unk52, unk6D, unk6E, unk4C, unk80: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of Vec2: x and y.
struct Vec2_ea4c40
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Vec2_ea4c40) == 0x8, "Vec2_ea4c40 size");

// What the code uses of PacketSource: frame, mode, posX and others; the unknown members only keep the places.
struct PacketSource_ea4c40
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t unk10;     // 10
    std::uint16_t unk14;     // 14
    std::uint16_t frame;     // 16
    std::uint8_t  mode;      // 18
    std::uint8_t  unk19;     // 19
    std::int16_t  posX;      // 1A
    std::int16_t  posY;      // 1C
    std::int16_t  posZ;      // 1E
    std::int16_t  rotA;      // 20
    std::int16_t  rotB;      // 22
    std::int16_t  rotC;      // 24
};

// What the code uses of PacketSink: frame, posX, posY and others; the unknown members only keep the places.
struct PacketSink_ea4c40
{
    std::uint64_t unk00[10];  // 00
    std::uint16_t frame;      // 50
    std::uint16_t unk52;      // 52
    float         posX;       // 54
    float         posY;       // 58
    float         posZ;       // 5C
    float         rotA;       // 60
    float         rotB;       // 64
    float         rotC;       // 68
    std::uint8_t  mode;       // 6C
    std::uint8_t  unk6D;      // 6D
    std::uint16_t unk6E;      // 6E
    Vec2_ea4c40   extraXY;    // 70
    float         extraZ;     // 78
    float         extraW;     // 7C
};

// What the code uses of PositionCodec: flags, baseX, baseY and others; the unknown members only keep the places.
struct PositionCodec_ea4c40
{
    std::uint64_t unk00[9];    // 00
    std::uint32_t flags;       // 48
    std::uint32_t unk4C;       // 4C
    float         baseX;       // 50
    float         baseY;       // 54
    float         baseZ;       // 58
    float         scaleX;      // 5C
    float         scaleY;      // 60
    float         scaleZ;      // 64
    float         baseA;       // 68
    float         baseB;       // 6C
    float         baseC;       // 70
    float         scaleA;      // 74
    float         scaleB;      // 78
    float         scaleC;      // 7C
    std::uint32_t unk80;       // 80
    std::uint32_t table[37];   // 84
    float         resetX;      // 118
    float         resetY;      // 11C
    float         resetZ;      // 120
    float         resetW;      // 124
    std::uint32_t resetCount;  // 128
};

// Not reconstructed here; guess: looks up three values in the table and fills the outputs, returning nonzero on success.
int Functioneac180(void* table, std::uint16_t a, std::uint16_t b, std::uint16_t c, float* out1, float* out2);  // callee at 0xeac180

// When the low flag bit is set and at least 10 earlier calls were counted, may replace the codec's base position; copies frame and mode to the sink; from 10 counted calls on scales the packet's values into the sink, before that writes defaults to the sink and the codec's reset values and counts the call.
void Functionea4c40(PositionCodec_ea4c40* codec, PacketSink_ea4c40* sink, const PacketSource_ea4c40* src);
