// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_156d8f0, data00, g_fmt_156d8f0, g_arg1_156d8f0, g_arg2_156d8f0, FormatBuf_156d8f0, MakeStrBuf_156d8f0, ReplaceStr_156d8f0, Function156d8f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

extern const char g_fmt_156d8f0[];
extern const char g_arg1_156d8f0[];
extern const char g_arg2_156d8f0[];

extern "C" int FormatBuf_156d8f0(char* a_buf, std::size_t a_size, const char* a_fmt, ...);
char* MakeStrBuf_156d8f0(std::size_t a_len);

struct Str_156d8f0
{
    char* data00;

    // Copies the null-terminated string a_src into a newly obtained buffer with its length prefix stored before data00.
    explicit Str_156d8f0(const char* a_src)
    {
        const std::size_t len = std::strlen(a_src);
        char* const buf = MakeStrBuf_156d8f0(len);
        if (buf == nullptr) {
            data00 = buf;
            return;
        }
        std::memcpy(buf, a_src, len + 1u);
        static_cast<std::size_t*>(static_cast<void*>(buf))[-1] = len;
        data00 = buf;
        static_cast<std::size_t*>(static_cast<void*>(buf))[-1] = std::strlen(buf);
    }

    ~Str_156d8f0();
};

static_assert(sizeof(Str_156d8f0) == 0x08, "layout");

void ReplaceStr_156d8f0(Str_156d8f0* a_str, const char* a_from, const char* a_to);

Str_156d8f0 Function156d8f0(float a_val);
