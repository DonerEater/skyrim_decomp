// Source exposure: mixed (this project's unit for 0x144b0f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x144b270 ConvertCategory_144b270
#include "Category_144b270.h"

// Reads the name and then the id. A negative id is an error.
void ConvertCategory_144b270(void* a_json, Category_144b270* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader numbers = { Text_1b0f660, a_json, a_state, a_message };
    JsonReader texts = { Text_1b0f660, a_json, a_state, a_message };
    a_state->code = 0;

    if (!ReadText_14389a0(&texts, Text_1974148, &a_value->name, false, false)) {
        return;
    }
    std::int64_t id = 0;
    if (!ReadInt64_1448370(&numbers, Text_18eece4, &id, false, false)) {
        return;
    }
    if (id < 0) {
        ReportInvalid(a_state, a_message, Text_1b19778, id);
        return;
    }
    a_value->id = id;
}
