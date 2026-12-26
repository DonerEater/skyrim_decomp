// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe620d0 Functione620d0
#include "FreeFunction_e620d0.h"

// Writes the record's three header values, its entry count and every key and value pair.
void Functione620d0(const Record_e620d0* a_record, Stream_e620d0* a_stream)
{
    WriteValue_e620d0(a_stream, a_record->value10);
    WriteValue_e620d0(a_stream, a_record->value14);
    WriteValue_e620d0(a_stream, a_record->value18);
    WriteValue_e620d0(a_stream, static_cast<std::uint32_t>(a_record->count28));
    for (std::uint64_t i = 0; i < a_record->count28; ++i) {
        WriteValue_e620d0(a_stream, a_record->entries20[i].key00);
        WriteValue_e620d0(a_stream, a_record->entries20[i].value08);
    }
}
