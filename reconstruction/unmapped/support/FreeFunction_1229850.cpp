// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1229850 Function1229850
// Adapted bodies: none.
#include "FreeFunction_1229850.h"

// Reads an array of 3D float vectors and a trailing uint32 from the stream and submits them to the target if non-empty.
void Function1229850(Stream_1229850* stream, Target_1229850* target)
{
    std::uint32_t count = 0u;
    stream->ReadUInt32_20(&count);

    ScrapArray_1229850 arr(count);
    for (std::uint32_t i = 0u; i < count; ++i) {
        Vec3_1229850* v = &arr.data08[i];
        stream->ReadFloat08(&v->x);
        stream->ReadFloat08(&v->y);
        stream->ReadFloat08(&v->z);
    }

    std::uint32_t extra = 0u;
    stream->ReadUInt32_20(&extra);
    if (count > 0u) {
        target->Submit_15743c0(&arr, extra);
    }
}
