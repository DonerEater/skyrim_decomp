// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// strtod: OBSERVED
// Span_13e66e0, StrBufBase_13e66e0, StrBuf_13e66e0: GUESS(low) STANDIN
// Function13e66e0, FetchSpan_13e6db0, AppendSpan_12fb060, g_heapReady_13e66e0, g_free_13e66e0: GUESS(low)
// Span_13e66e0::ptr, Span_13e66e0::len: GUESS(low)
// StrBufBase_13e66e0::heapBegin, StrBufBase_13e66e0::heapEnd, StrBufBase_13e66e0::heapCapEnd: GUESS(low)
// StrBuf_13e66e0::Capacity, StrBuf_13e66e0::c_str, StrBuf_13e66e0::length, StrBuf_13e66e0::inlineText: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) double __cdecl strtod(const char* a_string, char** a_endPtr);

extern void* g_heapReady_13e66e0;
extern void (*g_free_13e66e0)(void*);

struct Span_13e66e0
{
    const char*   ptr;  // 00
    std::uint64_t len;  // 08
};
static_assert(sizeof(Span_13e66e0) == 0x10, "Span_13e66e0 size");

struct StrBufBase_13e66e0
{
    StrBufBase_13e66e0()
        : heapBegin(nullptr)
        , heapCapEnd(nullptr)
    {}

    ~StrBufBase_13e66e0()
    {
        if (heapBegin != nullptr) {
            if (g_heapReady_13e66e0 != nullptr && g_free_13e66e0 != nullptr) {
                g_free_13e66e0(heapBegin);
            }
            heapBegin = nullptr;
            heapEnd = nullptr;
            heapCapEnd = nullptr;
        }
    }

    char* heapBegin;   // 00
    char* heapEnd;     // 08
    char* heapCapEnd;  // 10
};
static_assert(sizeof(StrBufBase_13e66e0) == 0x18, "StrBufBase_13e66e0 size");

struct StrBuf_13e66e0;
void AppendSpan_12fb060(StrBuf_13e66e0* buf, const char* text, std::uint64_t len);          // external callee: 0x12fb060

struct StrBuf_13e66e0 : StrBufBase_13e66e0
{
    StrBuf_13e66e0(const char* text, std::uint64_t len)
        : StrBufBase_13e66e0()
        , length(0)
    {
        inlineText[0] = '\0';
        heapEnd = nullptr;
        AppendSpan_12fb060(this, text, len);
    }

    std::size_t Capacity() const
    {
        return static_cast<std::size_t>(heapCapEnd - heapBegin);
    }

    const char* c_str() const
    {
        const std::size_t cap = Capacity();
        return cap > 0u ? heapBegin : inlineText;
    }

    std::uint64_t length;            // 18
    char          inlineText[0x80];  // 20
};
static_assert(offsetof(StrBuf_13e66e0, inlineText) == 0x20, "StrBuf_13e66e0::inlineText offset");
static_assert(sizeof(StrBuf_13e66e0) == 0xA0, "StrBuf_13e66e0 size");

int  FetchSpan_13e6db0(void* arg1, void* arg2, Span_13e66e0* outSpan, std::uint32_t kind);  // external callee: 0x13e6db0

int Function13e66e0(void* arg1, void* arg2, double* outVal);                                // compared: 0x13e66e0
