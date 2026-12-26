// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_5c16f0.h
// SPDX-License-Identifier: CC0-1.0
// 0x5c16f0 Function5c16f0
// Adapted bodies: none
#include "FreeFunction_5c16f0.h"

// Reads an element count from the save buffer, resizes the global small array, and loads each 32-bit entry.
void Function5c16f0(LoadBuf_5c16f0* a_buf)
{
    const std::uint32_t count = a_buf->ReadCount();
    g_array_5c16f0.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint32_t& dst = g_array_5c16f0.Data()[i];
        std::uint32_t  value;
        a_buf->LoadDataEndian(&value, sizeof(value), sizeof(value));
        dst = value;
    }
}
