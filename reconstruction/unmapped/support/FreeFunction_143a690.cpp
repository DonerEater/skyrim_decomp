// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143a690 ConvertData_143a690
// Adapted bodies: none.
#include "FreeFunction_143a690.h"

#include "FreeFunction_1438460.h"
#include "Owner1326480_1326480.h"

// Reads the three fields one after another and stops at the first that cannot be read.
void ConvertData_143a690(void* a_json, NamedPart_143a690* a_value, const char* a_idKey, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader texts = { Text_1b17290, a_json, a_state, a_message };
    {
        JsonReader statuses = { Text_1b17290, a_json, a_state, a_message };
        a_state->code = 0;
        // The merged reader has a type of its own for what the parser returns, and takes the place for the status as unsigned.
        auto parse = reinterpret_cast<ParseValue142c980>(&Owner1326480::ParseStatus);
        if (!ParseField1438460(&statuses, Text_1af60f0, parse, reinterpret_cast<unsigned*>(&a_value->status), false)) {
            return;
        }
    }
    {
        JsonReader ids = { Text_1b17290, a_json, a_state, a_message };
        if (!ReadInt64_1448370(&ids, a_idKey, &a_value->id, false, false)) {
            return;
        }
    }
    ReadText_1438b80(&texts, Text_1974148, &a_value->name, false, false);
}
