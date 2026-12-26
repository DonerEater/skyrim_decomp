// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc4bdb0 QuantizedHeader_c4bdb0::SampleAt
// CI hash: 0xc4bdb0 ?SampleAt@QuantizedHeader_c4bdb0@@SAXPEBU1@PEAX111111111M_NM@Z
// Adapted bodies: none
// QuantizedHeader_c4bdb0, SampleAt, SampleBetween, dataOffset, unk02, unk04, numFrames, duration, unk0C, frameSize: GUESS(low) STANDIN; the data of a quantized animation as far as the function reads it
// a_header, a_time, a_flag, a_weight, a_frame, a_nextFrame, a_fraction, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9, a_arg10, a_arg11, lastFrame, position, frame, whole, fraction, part, data, offset, nextOffset: GUESS(low); the numbered ones are only passed on

#include "QuantizedHeader_c4bdb0.h"

// At or after the last frame the sample is taken at the end of the last pair of frames.
void QuantizedHeader_c4bdb0::SampleAt(const QuantizedHeader_c4bdb0* a_header, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6,
    void* a_arg7, void* a_arg8, void* a_arg9, void* a_arg10, void* a_arg11, float a_time, bool a_flag, float a_weight)
{
    const std::uint32_t lastFrame = a_header->numFrames - 1;
    const float         position = a_time / a_header->duration * static_cast<float>(lastFrame);
    std::uint32_t       frame = lastFrame - 1;
    const std::uint32_t whole = static_cast<std::uint32_t>(position);
    float               fraction;
    if (whole > frame) {
        fraction = 1.0f;
    } else {
        frame = whole;
        const float part = position - static_cast<float>(whole);
        fraction = 0.0f;
        if (part >= 0.0f) {
            fraction = part < 1.0f ? part : 1.0f;
        }
    }
    const std::uint8_t* data = reinterpret_cast<const std::uint8_t*>(a_header);
    const int           offset = a_header->dataOffset + frame * a_header->frameSize;
    const int           nextOffset = a_header->dataOffset + (frame + 1) * a_header->frameSize;
    SampleBetween(a_header, data + offset, data + nextOffset, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9, a_arg10, a_arg11, fraction,
        a_flag, a_weight);
}
