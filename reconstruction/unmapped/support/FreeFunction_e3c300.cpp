// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe3c300 Functione3c300
// Adapted bodies: none
#include "FreeFunction_e3c300.h"

#include <cstring>

// Appends a_len wide characters from a_str into a_self before any trailing null terminator and updates version44.
void Functione3c300(Doc_e3c300* a_self, void* a_ctx, const wchar_t* a_str, std::size_t a_len)
{
    if (a_len == 0) {
        return;
    }
    if (a_len == static_cast<std::size_t>(-1)) {
        a_len = 0;
        while (a_str[a_len] != 0) {
            ++a_len;
        }
    }
    std::size_t pos = a_self->size08;
    if (pos != 0 && *a_self->GetCharAt(pos - 1) == 0) {
        --pos;
    }
    if (a_len != 0) {
        wchar_t* dst = AllocInsert_e3c300(a_self, a_ctx, pos, a_len);
        NotifyInsert_e3c300(&a_self->sub20, pos, a_len);
        ++a_self->version44;
        if (dst != nullptr) {
            std::memcpy(dst, a_str, a_len * sizeof(wchar_t));
            ++a_self->version44;
        }
    }
}
