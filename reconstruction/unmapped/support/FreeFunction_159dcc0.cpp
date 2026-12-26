// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x159dcc0 Function159dcc0
// Adapted bodies: none.
#include "FreeFunction_159dcc0.h"

#include <cstring>
#include <string.h>

// Replaces the string at a_self->strings08[a_index] with a newly allocated copy of a_text, or clears it when a_text is null.
void Function159dcc0(Table_159dcc0* a_self, std::int32_t a_index, const char* a_text)
{
    char*& slot = a_self->strings08[a_index];
    if (slot != nullptr) {
        FreeBuffer_159dcc0(slot);
        slot = nullptr;
    }

    if (a_text != nullptr) {
        const std::size_t size = std::strlen(a_text) + 1u;
        char* const       buf = static_cast<char*>(AllocateBuffer_159dcc0(size));
        slot = buf;
        std::memset(buf, 0, size);
        strcpy_s(slot, size, a_text);
    }
}
