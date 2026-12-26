// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x78efc0 Function78efc0
// Adapted bodies: none
// Function78efc0, Stream_78efc0, Vec3_78efc0, Record_78efc0, WriteField_78efc0: GUESS(low) STANDIN
#include "FreeFunction_78efc0.h"

#include <cstddef>

// Serializes record's two header fields, fixed count 18, and 18 point/weight entries to stream.
void Function78efc0(const Record_78efc0* record, Stream_78efc0* stream) {
    WriteField_78efc0(stream, &record->field00, 4, 4, 0);
    WriteField_78efc0(stream, &record->field04, 4, 4, 0);
    std::uint32_t count = 18;
    WriteField_78efc0(stream, &count, 4, 4, 0);

    for (std::size_t i = 0; i < 18; ++i) {
        const Vec3_78efc0& pt = record->points[i];
        WriteField_78efc0(stream, &pt.x, sizeof(float), sizeof(float), 0);
        WriteField_78efc0(stream, &pt.y, sizeof(float), sizeof(float), 0);
        WriteField_78efc0(stream, &pt.z, sizeof(float), sizeof(float), 0);
        WriteField_78efc0(stream, &record->weights[i], sizeof(std::uint32_t), sizeof(std::uint32_t), 0);
    }
}
