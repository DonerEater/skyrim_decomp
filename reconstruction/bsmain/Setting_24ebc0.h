// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: shared declaration of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting: STANDIN EXE_RTTI; the merged bsmain/Setting_fd1250.h declares its value as one plain number, so its view does not fit the units that read or write the value by type
// Setting::Data, Data::b, Data::f, Data::i, Data::s, Data::u, Setting::data, Setting::name, Setting::Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::DataType, Setting::SetStringValue: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger puts SetStringValue in a template base of Setting
// Type, kInt, kFloat, kString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers are those of the merged unit unmapped/support/Setting_fc25d0.h, which declares the enum unsigned; signed here
// a_name, a_text: GUESS(low)
#pragma once

#include <cstdint>

// One named setting of the game.
class Setting
{
public:
    enum class Type : std::int32_t
    {
        kInt = 3,
        kFloat = 5,
        kString = 6
    };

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

    static Type DataType(const char* a_name);        // 0xfc25d0
    Setting&    SetStringValue(const char* a_text);  // 0xfc2390

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
