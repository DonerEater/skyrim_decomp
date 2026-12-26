// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd9d390 Functiond9d390
#include "FreeFunction_d9d390.h"

// Records whether the text is HTML, encodes the wide string in a stack buffer (or a heap block when it is long) and sets it.
void Functiond9d390(TextField_d9d390* a_field, const wchar_t* a_text, bool a_html)
{
    const bool wasHtml = TestBit_d9d390(a_field->flags160, kHtmlBit_d9d390);
    if (a_html) {
        if (!wasHtml) {
            a_field->flags160 |= 1u << kHtmlBit_d9d390;
        }
    } else if (wasHtml) {
        a_field->flags160 &= ~(1u << kHtmlBit_d9d390);
    }

    // NOTE: the original compares a count of wide characters with the size of the local buffer in bytes.
    const std::size_t length = WideLength_cfc570(a_text);
    char              local[kBufferSize_d9d390];
    char*             text;
    if (length < kBufferSize_d9d390) {
        text = local;
    } else {
        text = static_cast<char*>(g_globalHeap_3275ae0->Alloc(a_field, length * kMaxEncodedBytes_d9d390 + 1, nullptr));
    }
    EncodeText_d05150(text, a_text, static_cast<std::size_t>(-1));
    a_field->SetText(text, a_html, true);
    if (length >= kBufferSize_d9d390) {
        g_globalHeap_3275ae0->Free(text);
    }
}
