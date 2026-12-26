// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x78efc0 Function78efc0
// Adapted bodies: none
// Function78efc0, Stream_78efc0, Vec3_78efc0, Record_78efc0, WriteField_78efc0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Stream_78efc0 {
    std::uint8_t unk00;
};

struct Vec3_78efc0 {
    float x;
    float y;
    float z;
};

struct Record_78efc0 {
    std::uint32_t field00;
    std::uint32_t field04;
    Vec3_78efc0 points[18];
    float weights[18];
};

void WriteField_78efc0(Stream_78efc0* stream, const void* data, std::uint32_t size, std::uint32_t align, std::uint32_t flags);

void Function78efc0(const Record_78efc0* record, Stream_78efc0* stream);
