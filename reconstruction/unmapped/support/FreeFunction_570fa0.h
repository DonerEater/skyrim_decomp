// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GFxValue from bsscaleform/GFxValue.h.
// Info570fa0, Source570fa0, Source570fa0::Acquire, Table570fa0, Owner570fa0, counts, Count_570fa0: GUESS(low)
// SetMember_570fa0, g_name_570fa0, Function570fa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bsscaleform/GFxValue.h"

struct Info570fa0;

class Source570fa0
{
public:
    std::shared_ptr<Info570fa0> Acquire();
};

struct Table570fa0
{
    std::uint8_t unk00[0x10];  // 00
};

struct Owner570fa0
{
    std::uint8_t unk00[0xE0];  // 00
    Table570fa0  counts;       // E0
};
static_assert(offsetof(Owner570fa0, counts) == 0xE0, "Owner570fa0::counts offset");

extern std::uint32_t Count_570fa0(Table570fa0& a_table, const std::shared_ptr<Info570fa0>& a_info);
extern bool SetMember_570fa0(GFxValue::ObjectInterface* a_interface, void* a_object, const char* a_name,
    const GFxValue& a_value, bool a_isDisplayObject);
extern const char g_name_570fa0[];

void Function570fa0(Owner570fa0* a_owner, Source570fa0* a_source, void* a_context, GFxValue& a_target);
