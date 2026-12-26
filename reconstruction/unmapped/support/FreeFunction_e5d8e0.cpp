// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe5d8e0 Functione5d8e0
#include "FreeFunction_e5d8e0.h"

// Loads the first value of the record and, for versions above 11, the five that follow it.
void Functione5d8e0(Record_e5d8e0* a_record, Stream_e5d8e0* a_stream, std::uint32_t a_version)
{
    a_record->value10 = a_stream->ReadValue_e5d8e0();
    if (a_version > 11) {
        a_record->value14 = a_stream->ReadValue_e5d8e0();
        a_record->value18 = a_stream->ReadValue_e5d8e0();
        a_record->value1C = a_stream->ReadValue_e5d8e0();
        a_record->value20 = a_stream->ReadValue_e5d8e0();
        a_record->value24 = a_stream->ReadValue_e5d8e0();
    }
}
