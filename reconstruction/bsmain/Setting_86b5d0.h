// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: declarations follow CommonLibSSE-NG; one declaration for the units that share these classes. The merged bsmain/SettingT.h has the same classes, but no constructor for a whole number.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of Setting, after those of the merged bsmain/SettingT.h
// SettingT, Setting: EXE_RTTI
// Setting::~Setting, Setting::Unk_01, Setting::Data, Setting::data, Setting::name, b, f, i, s, u: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GameSettingCollection, INISettingCollection: EXE_RTTI; forward-declared only
// Collection, a_name, a_value: GUESS(low)
#pragma once

#include <cstdint>

class GameSettingCollection;
class INISettingCollection;

// A named value that a settings file or a game setting record can change.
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

    // A whole number.
    Setting(const char* a_name, std::uint32_t a_value) : name(a_name)
    {
        data.u = a_value;
    }

    // A number with a fraction.
    Setting(const char* a_name, float a_value) : name(a_name)
    {
        data.f = a_value;
    }

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// A setting that enters itself in its collection when it is constructed.
template <class Collection>
class SettingT : public Setting
{
public:
    SettingT(const char* a_name, std::uint32_t a_value);
    SettingT(const char* a_name, float a_value);
    ~SettingT() override;  // 00
};
