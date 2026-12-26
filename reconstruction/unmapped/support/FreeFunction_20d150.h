// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemCtxGuard_20d150, ScrapBuf_20d150, FixedString_20d150, g_memContext_20d150, g_prefix_20d150, GetEmptyString_20d150, Function20d150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern __declspec(thread) std::uint32_t g_memContext_20d150;
extern const char g_prefix_20d150[];  // data: 0x17ff830

struct MemCtxGuard_20d150
{
    explicit MemCtxGuard_20d150(std::uint32_t a_ctx)
        : saved(g_memContext_20d150)
    {
        g_memContext_20d150 = a_ctx;
    }

    ~MemCtxGuard_20d150()
    {
        g_memContext_20d150 = saved;
    }

    std::uint32_t saved;
};

struct ScrapBuf_20d150
{
    ScrapBuf_20d150(std::size_t a_size, std::size_t a_align);  // callee: 0xcddf40
    ~ScrapBuf_20d150();                                        // callee: 0xcddfd0

    char* data;
};

struct FixedString_20d150
{
    void Copy(const FixedString_20d150& a_other);       // callee: 0xeb11e0
    void Set(const char* a_text, bool a_caseSensitive); // callee: 0xeb1430

    void AssignKeepingPrefix(const char* a_text);

    const char* data;
};

const FixedString_20d150& GetEmptyString_20d150();  // callee: 0x17eed0

inline void FixedString_20d150::AssignKeepingPrefix(const char* a_text)
{
    MemCtxGuard_20d150 innerGuard(0x64u);
    // literal: OBSERVED; empty string
    const char* src = (a_text != nullptr) ? a_text : "";
    if (data != nullptr && ::_strnicmp(data, g_prefix_20d150, 4u) == 0) {
        const std::uint32_t bufSize = static_cast<std::uint32_t>(std::strlen(src)) + 14u;
        ScrapBuf_20d150 buf(bufSize, 8u);
        char* mem = buf.data;
        ::strncpy_s(mem, 14u, data, 13u);
        ::strcpy_s(mem + 13, bufSize - 13u, src);
        Set(mem, false);
    } else if (*src == 0) {
        Copy(GetEmptyString_20d150());
    } else {
        Set(src, false);
    }
}

void Function20d150(FixedString_20d150* a_str, const char* a_text);  // compared: 0x20d150
