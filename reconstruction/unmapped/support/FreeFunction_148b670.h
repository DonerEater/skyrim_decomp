// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function148b670, FixedString_148b670, ScrapArr_148b670, Value_148b670, Count_148b670, Sizer_148b670, FreeArr_ce11f0, ExtractArray, GetType, Measure, text, typeBits, unk04, unk08, size, heap, data, capacity, unk14, count, totalBytes, a_arr, a_text, a_out, a_val, a_self, a_name: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct ScrapArr_148b670;

void FreeArr_ce11f0(ScrapArr_148b670* a_arr);  // callee at 0xce11f0

struct FixedString_148b670
{
    FixedString_148b670(const char* a_text);  // callee at 0xeb1040
    ~FixedString_148b670();                   // callee at 0xeb1100

    const char* text;  // 00
};
static_assert(sizeof(FixedString_148b670) == 0x08, "FixedString_148b670 size");

struct Value_148b670
{
    ~Value_148b670();  // callee at 0x1497120

    void ExtractArray(ScrapArr_148b670& a_out) const;  // callee at 0x1497700

    std::int32_t GetType() const { return static_cast<std::int32_t>(typeBits & 0xFFFFu); }

    std::uint32_t typeBits;  // 00
    std::uint32_t unk04;     // 04
    std::uint64_t unk08[2];  // 08..17
};
static_assert(sizeof(Value_148b670) == 0x18, "Value_148b670 size");

struct Count_148b670
{
    Count_148b670();   // callee at 0xce0970
    ~Count_148b670();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(Count_148b670) == 0x04, "Count_148b670 size");

struct ScrapArr_148b670
{
    ScrapArr_148b670() :
        heap(nullptr),
        data(nullptr),
        capacity(0u),
        count()
    {
    }

    ~ScrapArr_148b670()
    {
        const std::uint32_t n = count.size;
        Value_148b670* ptr = data;
        if (ptr != nullptr) {
            for (std::uint32_t i = 0u; i < n; ++i) {
                ptr[i].~Value_148b670();
            }
            FreeArr_ce11f0(this);
            count.size = 0u;
        }
    }

    void*          heap;      // 00
    Value_148b670* data;      // 08
    std::uint32_t  capacity;  // 10
    std::uint32_t  unk14;     // 14
    Count_148b670  count;     // 18
};
static_assert(offsetof(ScrapArr_148b670, data) == 0x08, "ScrapArr_148b670::data offset");
static_assert(offsetof(ScrapArr_148b670, capacity) == 0x10, "ScrapArr_148b670::capacity offset");
static_assert(offsetof(ScrapArr_148b670, count) == 0x18, "ScrapArr_148b670::count offset");

struct Sizer_148b670
{
    std::uint32_t Measure(const Value_148b670& a_val) const;  // callee at 0x148b7c0

    std::uint32_t totalBytes;  // 00
};

std::uint32_t Function148b670(Sizer_148b670* a_self, const char* a_name, const Value_148b670* a_val);  // compared: 0x148b670
