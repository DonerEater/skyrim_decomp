// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac0630 StringBuilder_ac0630::BuildString
// Adapted bodies: none
#include "StringBuilder_ac0630.h"

// Formats the input slice using stack-backed buffers and initializes the output string object.
void* StringBuilder_ac0630::BuildString(void* a_out, const InputSlice_ac0630* a_input)
{
    StringBuf_ac0630 buf;
    buf.capacityAndFlags = static_cast<std::int32_t>(0x80000080u);
    buf.data = buf.storage;
    buf.size = 1;
    buf.storage[0] = 0;

    char                 scratch[0x80];
    BufferHeader_ac0630* const header = buf.Invoke();
    header->data = scratch;
    header->size = 0x80;
    header->capacityAndFlags = static_cast<std::int32_t>(0x80000080u);

    Format_ac0630(a_input->data, a_input->length, &buf);
    InitOut_ac0630(a_out, &buf);
    return a_out;
}
