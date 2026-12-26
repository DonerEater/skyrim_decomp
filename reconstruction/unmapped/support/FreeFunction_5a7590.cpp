// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5a7590 Function5a7590
// Adapted bodies: none
#include "FreeFunction_5a7590.h"

// Grows a resizable character buffer to accommodate additional bytes, updating pointers and global error state.
std::int32_t Function5a7590(Buffer_5a7590* a_buf, char* a_cur, std::int32_t a_add)
{
    a_buf->cur18 = a_cur;
    if (a_buf->growable30 == 0)
    {
        g_error_5a7590 = g_errFixed_5a7590;
        return 0;
    }

    const std::int32_t used = static_cast<std::int32_t>(a_cur - a_buf->begin20);
    std::int32_t cap = static_cast<std::int32_t>(a_buf->end28 - a_buf->begin20);
    while (used + a_add > cap)
    {
        cap *= 2;
    }

    char* newBuf = static_cast<char*>(Realloc_5a7590(a_buf->begin20, static_cast<std::size_t>(cap)));
    if (newBuf == nullptr)
    {
        g_error_5a7590 = g_errOom_5a7590;
        return 0;
    }

    a_buf->cur18 = newBuf + used;
    a_buf->end28 = newBuf + cap;
    a_buf->begin20 = newBuf;
    return 1;
}
