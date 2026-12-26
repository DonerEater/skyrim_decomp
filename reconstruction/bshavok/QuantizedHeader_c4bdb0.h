// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QuantizedHeader_c4bdb0, SampleAt, SampleBetween, dataOffset, unk02, unk04, numFrames, duration, unk0C, frameSize: GUESS(low) STANDIN; the data of a quantized animation as far as the function reads it
// a_header, a_time, a_flag, a_weight, a_frame, a_nextFrame, a_fraction, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9, a_arg10, a_arg11, lastFrame, position, frame, whole, fraction, part, data, offset, nextOffset: GUESS(low); the numbered ones are only passed on
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of QuantizedHeader_c4bdb0: the start of the data, and the function that samples it at a time.
struct QuantizedHeader_c4bdb0
{
    // Finds the two frames around a time and how far the time lies between them, then samples there.
    static void SampleAt(const QuantizedHeader_c4bdb0* a_header, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7,
        void* a_arg8, void* a_arg9, void* a_arg10, void* a_arg11, float a_time, bool a_flag, float a_weight);  // compared: 0xc4bdb0
    static void SampleBetween(const QuantizedHeader_c4bdb0* a_header, const std::uint8_t* a_frame, const std::uint8_t* a_nextFrame, void* a_arg2, void* a_arg3,
        void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8, void* a_arg9, void* a_arg10, void* a_arg11, float a_fraction, bool a_flag,
        float a_weight);  // callee at 0xc4bef0

    std::uint16_t dataOffset;    // 00, from the header to the first frame
    std::uint16_t unk02;         // 02
    std::uint16_t unk04;         // 04
    std::uint16_t numFrames;     // 06
    float         duration;      // 08
    std::uint32_t unk0C[4];      // 0C
    std::uint16_t frameSize;     // 1C, in bytes
};
static_assert(offsetof(QuantizedHeader_c4bdb0, frameSize) == 0x1C, "frame size offset");
