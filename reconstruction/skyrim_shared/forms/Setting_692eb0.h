// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the declaration follows the community class
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Setting, Setting::Data, Data::b, Data::i, Data::u, Data::f, Data::s, Setting::data, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// A named value that a setting file can change. Partial view: the slots after the destructor are left out.
class Setting
{
public:
    union Data
    {
        bool          b;
        std::int32_t  i;
        std::uint32_t u;
        float         f;
        char*         s;
    };

    virtual ~Setting();  // 00

    Data  data;  // 08
    char* name;  // 10
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");
static_assert(sizeof(Setting) == 0x18, "Setting size");
