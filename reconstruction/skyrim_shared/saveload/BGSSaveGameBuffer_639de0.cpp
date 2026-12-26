// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and CrashLogger PDB names via the shared header BGSSaveGameBuffer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x639de0 BGSSaveGameBuffer::PatchVariable
// Adapted bodies: none.
#include "BGSSaveGameBuffer_639de0.h"

#include <cstring>

namespace
{
    // Copies a_size bytes from a_data to a_position, growing the buffer and its written end to cover them.
    inline void SaveBytesAt(BGSSaveGameBuffer* a_buffer, const void* a_data, std::uint32_t a_size, std::uint32_t a_position)
    {
        const std::uint32_t end = a_position + a_size;
        a_buffer->ExpandBuffer(end);
        if (!gSaveManager639f80->skipPayload) {
            std::memcpy(static_cast<std::uint8_t*>(a_buffer->buffer) + a_position, a_data, a_size);
        }
        if (end > a_buffer->bufferPosition) {
            a_buffer->bufferPosition = end;
        }
    }
}

// Writes a_value at a_position in the variable-length form: the low two bits give the width
// (one, two or four bytes), the value sits above them. A wider form first opens the extra bytes.
void BGSSaveGameBuffer::PatchVariable(std::uint32_t a_value, std::uint32_t a_position)
{
    if (a_value < 0x40) {
        const std::uint8_t encoded = static_cast<std::uint8_t>(a_value << 2);
        SaveBytesAt(this, &encoded, 1, a_position);
    } else if (a_value < 0x4000) {
        InsertSpace_63a1d0(this, a_position, 1);
        const std::uint16_t encoded = static_cast<std::uint16_t>((a_value << 2) | 1);
        SaveBytesAt(this, &encoded, 2, a_position);
    } else if (a_value < 0x40000000) {
        InsertSpace_63a1d0(this, a_position, 3);
        const std::uint32_t encoded = (a_value << 2) | 2;
        SaveBytesAt(this, &encoded, 4, a_position);
    } else {
        LogLoadGameError(gSaveVariableError);
    }
}
