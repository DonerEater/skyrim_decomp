// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting, Setting::Data, Setting::Data::f, Setting::Data::s, Setting::data, Setting::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only two of the value kinds are declared
// Obj2155f0, Function2155f0, kCounterCount, a_index, setting, unk00, unk08: STANDIN GUESS(low); the owner is unknown
// CounterInfo2155f0, CounterInfo2155f0::scale, CounterInfo2155f0::unk08, CounterInfo2155f0::unk10, CounterInfo2155f0::unk18, CounterInfo2155f0::unk20, g_counterInfo2079658: STANDIN GUESS(low); one row per counter, only the first member is read here
#pragma once

#include <cstddef>
#include <cstdint>

// Declared again because the merged Setting_fd1250.h has the value as a whole number only.
class Setting
{
public:
    // The value, read here as a float.
    union Data
    {
        float f;
        char* s;
    };

    virtual ~Setting();  // 00

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");
static_assert(sizeof(Setting) == 0x18, "Setting size");

struct CounterInfo2155f0
{
    Setting*      scale;  // 00, null for a counter that has no setting
    std::uint64_t unk08;  // 08
    const char*   unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
};
static_assert(sizeof(CounterInfo2155f0) == 0x28, "CounterInfo2155f0 size");

constexpr std::int32_t kCounterCount = 16;

extern CounterInfo2155f0 g_counterInfo2079658[kCounterCount];  // 0x2079658

class Obj2155f0
{
public:
    float Function2155f0(std::int32_t a_index) const;  // compared: 0x2155f0

    std::uint64_t unk00;                 // 00
    std::uint32_t unk08[kCounterCount];  // 08
};
static_assert(offsetof(Obj2155f0, unk08) == 0x08, "Obj2155f0::unk08 offset");
