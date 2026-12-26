// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x78e660 Function78e660
// Adapted bodies: none
// Function78e660, Stream_78e660, Vec3_78e660, Record_78e660, Holder_78e660, WriteField_78e660: GUESS(low) STANDIN
#include "FreeFunction_78e660.h"

#include <cstddef>

// Serializes holder->record's two header fields, fixed count 18, and 18 point/weight entries to stream.
void Function78e660(const Holder_78e660* holder, Stream_78e660* stream) {
    const Record_78e660* record = holder->record;
    WriteField_78e660(stream, &record->field00, 4, 4, 0);
    WriteField_78e660(stream, &record->field04, 4, 4, 0);
    std::uint32_t count = 18;
    WriteField_78e660(stream, &count, 4, 4, 0);

    for (std::uint32_t i = 0; i < 18; ++i) {
        const Vec3_78e660& pt = record->points[i];
        WriteField_78e660(stream, &pt.x, sizeof(float), sizeof(float), 0);
        WriteField_78e660(stream, &pt.y, sizeof(float), sizeof(float), 0);
        WriteField_78e660(stream, &pt.z, sizeof(float), sizeof(float), 0);
        WriteField_78e660(stream, &record->weights[i], sizeof(std::uint32_t), sizeof(std::uint32_t), 0);
    }
}
