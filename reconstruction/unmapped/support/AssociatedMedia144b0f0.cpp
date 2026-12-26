// Source exposure: mixed (this project's unit for 0x145b0a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x144b0f0 ConvertAssociatedMedia_144b0f0
#include "AssociatedMedia144b0f0.h"

// Reads the fields one after another and stops at the first that cannot be read. A negative id is an error.
void ConvertAssociatedMedia_144b0f0(void* a_json, AssociatedMedia144b0f0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader numbers = { Text_1b19310, a_json, a_state, a_message };
    JsonReader texts = { Text_1b19310, a_json, a_state, a_message };

    a_state->code = 0;
    std::int64_t id = 0;
    if (!ReadInt64_1448370(&numbers, Text_1af6ec0, &id, false, false)) {
        return;
    }
    if (id < 0) {
        ReportInvalid(a_state, a_message, Text_1b19328, id);
        return;
    }
    a_value->id = id;

    if (ReadText_1438d60(&texts, Text_1b19364, &a_value->tag, false, false)) {
        ReadText_13ef5a0(&texts, Text_1a37624, &a_value->url, false, false);
    }
}
