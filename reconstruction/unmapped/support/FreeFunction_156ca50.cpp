// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x156ca50 Function156ca50
// Adapted bodies: none
#include "FreeFunction_156ca50.h"

#include <cstring>
#include <intrin.h>

// Appends a C-string to a reference-counted string buffer, retaining the old buffer on self-append.
void Function156ca50(String_156ca50* a_this, const char* a_str)
{
    if (!a_str) {
        return;
    }

    const auto addLen = static_cast<std::uint32_t>(std::strlen(a_str));
    if (addLen == 0) {
        return;
    }

    char* const oldData = a_this->data;
    bool        selfAppend = false;
    if (a_str == oldData) {
        if (oldData) {
            auto* const hdr = reinterpret_cast<StringHeader_156ca50*>(oldData) - 1;
            _InterlockedIncrement64(&hdr->refCount08);  // retain shared string buffer
        }
        selfAppend = true;
    }

    a_this->Reserve(addLen, selfAppend);

    char* const         buf = a_this->data;
    const std::uint64_t curLen64 =
        !buf ? 0 : (reinterpret_cast<StringHeader_156ca50*>(buf) - 1)->length10;
    const auto curLen = static_cast<std::uint32_t>(curLen64);
    strcpy_s(buf + curLen, static_cast<std::uint32_t>(addLen + 1), a_str);

    if (a_this->data) {
        (reinterpret_cast<StringHeader_156ca50*>(a_this->data) - 1)->length10 = std::strlen(a_this->data);
    }

    if (selfAppend && oldData) {
        auto* const hdr = reinterpret_cast<StringHeader_156ca50*>(oldData) - 1;
        _InterlockedDecrement64(&hdr->refCount08);  // release retained string buffer
        if (!(reinterpret_cast<StringHeader_156ca50*>(oldData) - 1)->refCount08) {
            FreeBuffer_156ca50(hdr);
        }
    }
}
