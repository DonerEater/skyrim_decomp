// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe67310 ShortTable_e67310::Functione67310
#include "ShortTable_e67310.h"

// Reads the header integer and resizes and populates the 16-bit value array from stream.
void ShortTable_e67310::Functione67310(BinaryReader_e67310* stream)
{
    headerValue = stream->ReadInt32();
    ShortArray_e67310* arr = &values;
    std::int32_t count = stream->ReadInt32();
    Resize_e67f50(arr, count);
    for (std::int32_t i = 0; i < count; ++i)
    {
        arr->data[i] = stream->ReadUInt16();
    }
}
