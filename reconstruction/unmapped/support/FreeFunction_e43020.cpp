// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe43020 Functione43020
// Adapted bodies: none
#include "FreeFunction_e43020.h"

#include <cstring>

// Computes the length of a null-terminated wide string.
static inline std::size_t WideStrLen(const wchar_t* a_str)
{
    std::size_t len = 0;
    while (a_str[len] != 0) {
        ++len;
    }
    return len;
}

// Inserts a wide string into a text paragraph and optionally applies a text format run.
void Functione43020(
    Paragraph_e43020* a_para,
    void* a_alloc,
    const wchar_t* a_str,
    std::size_t a_pos,
    std::size_t a_len,
    Format_e43020* a_fmt)
{
    if (a_len > 0) {
        if (a_len == static_cast<std::size_t>(-1)) {
            a_len = WideStrLen(a_str);
        }
        if (a_len > 0) {
            wchar_t* dst = a_para->InsertSpace(a_alloc, a_pos, a_len);
            a_para->runs20.ShiftRuns(a_pos, a_len);
            ++a_para->modCounter44;

            if (dst != nullptr) {
                std::memcpy(dst, a_str, a_len * sizeof(wchar_t));
                if (a_fmt != nullptr) {
                    FormatPtr_e43020 fmtPtr(a_fmt);
                    RunDesc_e43020 desc(a_pos, a_len, fmtPtr);
                    a_para->runs20.SetFormat(desc);
                }
                a_para->OnModified();
                ++a_para->modCounter44;
            }
        }
    }
}
