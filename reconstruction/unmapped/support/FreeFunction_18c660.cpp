// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18c660 Function18c660
// Adapted bodies: none
#include "FreeFunction_18c660.h"

// Loads eight serialized fields into a_record from a_buf, bypassing endian swapping for legacy version 0x37 fields.
void Function18c660(LoadRecord_18c660* a_record, LoadBuffer_18c660* a_buf)
{
    a_buf->LoadDataEndian(&a_record->field10, 4, 4);
    a_buf->LoadField_17a940(&a_record->field14);
    a_buf->LoadField_637c30(&a_record->field18);
    a_buf->LoadField_637c30(&a_record->field20);

    if (a_buf->GetVersion() != 0x37) {
        a_buf->LoadDataEndian(a_record->field28, 12, 4);
    } else {
        a_buf->LoadData(a_record->field28, 12);
    }

    if (a_buf->GetVersion() != 0x37) {
        a_buf->LoadDataEndian(a_record->field34, 12, 4);
    } else {
        a_buf->LoadData(a_record->field34, 12);
    }

    a_buf->LoadDataEndian(&a_record->field40, 4, 4);

    if (a_buf->GetVersion() != 0x37) {
        a_buf->LoadDataEndian(&a_record->field44, 4, 4);
    } else {
        a_buf->LoadData(&a_record->field44, 4);
    }
}
