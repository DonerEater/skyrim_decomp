// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x78e660 Function78e660
// Adapted bodies: none
// Function78e660, Stream_78e660, Vec3_78e660, Record_78e660, Holder_78e660, WriteField_78e660: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Stream_78e660 {
    std::uint8_t unk00;
};

struct Vec3_78e660 {
    float x;
    float y;
    float z;
};

struct Record_78e660 {
    std::uint32_t field00;
    std::uint32_t field04;
    Vec3_78e660 points[18];
    float weights[18];
};

struct Holder_78e660 {
    const Record_78e660* record;
};

void WriteField_78e660(Stream_78e660* stream, const void* data, std::uint32_t size, std::uint32_t align, std::uint32_t flags);

void Function78e660(const Holder_78e660* holder, Stream_78e660* stream);
