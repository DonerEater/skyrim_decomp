// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations, and one accessor written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting: EXE_RTTI; the records the units here read are of a class made from the template SettingT, which has Setting as its base class
// Setting::Data, Setting::data, Setting::Unk_01, Setting::name, Setting::GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// One value of the game's settings files.
class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        char*         s;
        std::uint32_t u;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    // The value of a float setting.
    float GetFloat() const { return data.f; }

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
