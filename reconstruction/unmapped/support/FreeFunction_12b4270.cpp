// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12b4270 Function12b4270
// Adapted bodies: none
// Function12b4270, Key_12b4270, Result_12b4270, TableEntry_12b4270, g_table_12b4270: GUESS(low) STANDIN
#include "FreeFunction_12b4270.h"

// Classifies key->code_08 and looks up its mapped value in g_table_12b4270 (defaulting to 2).
Result_12b4270* Function12b4270(Result_12b4270* out, const Key_12b4270* key)
{
    out->is_special_00 = static_cast<std::uint8_t>((key->code_08 == 0x4000000000010ull)
        || (key->tag_00 == 4u && key->code_08 == 0x2000000030000ull));
    for (std::uint64_t i = 0; i < 200u; ++i) {
        if (key->code_08 == g_table_12b4270[i].code_08) {
            out->value_04 = g_table_12b4270[i].value_00;
            return out;
        }
    }
    out->value_04 = 2u;
    return out;
}
