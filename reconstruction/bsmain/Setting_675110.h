// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting: EXE_RTTI
// Setting::Data, Setting::data, Setting::Unk_01, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the kinds of value used here
// Setting::Data::b, ::f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

// One named value of the game's settings files.
class Setting
{
public:
    union Data
    {
        bool  b;
        float f;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
