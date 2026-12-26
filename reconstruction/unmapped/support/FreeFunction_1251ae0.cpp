// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1251ae0 Function1251ae0
// Adapted bodies: none
#include "FreeFunction_1251ae0.h"

// Reads a count from a_stream, resizes a_array to match, and deserializes each frame record.
bool Function1251ae0(Stream_1251ae0* a_stream, FrameArray_1251ae0* a_array)
{
    std::uint32_t count;
    a_stream->ReadUInt32(count);
    a_array->Resize(count);

    for (std::uint32_t i = 0; i < count; ++i) {
        FrameRecord_1251ae0& frame = a_array->data[i];
        ReadVec3_1251ae0(a_stream, frame.predictedLocation);
        ReadVec3_1251ae0(a_stream, frame.actualLocation);
        ReadVec3_1251ae0(a_stream, frame.predictedDisplacement);
        ReadVec3_1251ae0(a_stream, frame.actualDisplacement);
        a_stream->ReadFloat(frame.frameDelta);
    }

    return true;
}
