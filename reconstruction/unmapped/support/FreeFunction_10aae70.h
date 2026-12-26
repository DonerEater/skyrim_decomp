// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10aae70 Function10aae70
// Adapted bodies: none
// Function10aae70, Stream_10aae70, Writer_10aae70, Array_10aae70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Stream_10aae70
{
    std::uint8_t unk_00[0x8];
    std::int32_t written_08;
    std::uint8_t unk_0c[0xc];
    std::int32_t (*write_18)(Stream_10aae70* stream, const void* data, std::int32_t bytes, std::int32_t* elem_size, std::int32_t count);
};

struct Writer_10aae70
{
    std::uint8_t unk_00[0x2a0];
    Stream_10aae70* stream_2a0;
};

struct Array_10aae70
{
    const void* data_00;
    std::int32_t count_08;
};

std::int32_t Function10aae70(Writer_10aae70* self, const Array_10aae70* arr);
