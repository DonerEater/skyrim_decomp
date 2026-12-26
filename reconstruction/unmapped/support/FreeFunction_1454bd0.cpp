// Source exposure: mixed (the pinned image listing; declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1454bd0 Function1454bd0
// InitReader_1454bd0: GUESS(low) STANDIN
// Adapted bodies: none.
#include "FreeFunction_1454bd0.h"

// Initializes a JSON reader with the converter name, document, error state, and error buffer.
inline void InitReader_1454bd0(JsonReader& a_reader, const char* a_name, void* a_json, JsonErrorState* a_state, JsonErrorText* a_message)
{
    a_reader.name = a_name;
    a_reader.doc = a_json;
    a_reader.errState = a_state;
    a_reader.errBuf = a_message;
}

// Reads the bundle fields, optional text, timestamp, and item/sub-item arrays from a JSON object.
void Function1454bd0(void* a_json, Record_1454bd0* a_value, JsonErrorState* a_state, JsonErrorText* a_message, std::uint32_t a_mode)
{
    JsonReader lists;
    JsonReader times;
    {
        JsonReader texts = { Text_1b1a130_1454bd0, a_json, a_state, a_message };
        InitReader_1454bd0(lists, Text_1b1a130_1454bd0, a_json, a_state, a_message);
        InitReader_1454bd0(times, Text_1b1a130_1454bd0, a_json, a_state, a_message);
        a_state->code = 0;
        if (!JsonFieldExtractors1::Wrap14066f0(&texts, Text_1afa870_1454bd0, &a_value->field00, false, false)) {
            return;
        }
    }
    ReadOptional(a_json, Text_1ae5340_1454bd0, &DecodeText_137f030_1454bd0, &a_value->field70);
    ReadTime_1447fc0(&times, Text_1b01c68_1454bd0, &a_value->timestamp8D0, true, false);
    if (!ReadItems_144e260_1454bd0(&lists, Text_1b13a60_1454bd0, &ConvertItem_1454ec0_1454bd0, &a_value->items890, false, false, a_mode)) {
        return;
    }
    ReadSubItems_144dc80_1454bd0(&lists, Text_1b0f4e0_1454bd0, &ConvertSubItem_1453f00_1454bd0, &a_value->subItems8A8, false, false, a_mode);
}
