// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// String_90cac0, FixedStr_90cac0, InputMgr_90cac0, g_inputMgr_90cac0, g_modifierPrefixes_90cac0, KeyBinding_90cac0, GetInputKey_cf9740, _strnicmp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char* a_lhs, const char* a_rhs, std::size_t a_maxCount);

struct String_90cac0
{
    explicit String_90cac0(const char* a_text) : data(nullptr), len(0), capacity(0)
    {
        Set_10d710(a_text, 0);
    }
    ~String_90cac0();  // callee at 0x10d6a0

    bool Set_10d710(const char* a_text, std::uint32_t a_maxLen);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t len;       // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_90cac0) == 0x10, "String_90cac0 size");

struct FixedStr_90cac0
{
    explicit FixedStr_90cac0(const char* a_text);  // callee at 0xeb0f90
    ~FixedStr_90cac0();                            // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedStr_90cac0) == 0x08, "FixedStr_90cac0 size");

struct InputMgr_90cac0;

extern InputMgr_90cac0* g_inputMgr_90cac0;            // data at 0x3204b30
extern const char*      g_modifierPrefixes_90cac0[];  // data at 0x20ba890

std::int32_t GetInputKey_cf9740(InputMgr_90cac0* a_mgr, std::uint32_t a_device, const FixedStr_90cac0& a_name);  // callee at 0xcf9740

struct KeyBinding_90cac0
{
    KeyBinding_90cac0(const char* a_keyName, const char* a_label, bool a_flag);  // compared: 0x90cac0

    String_90cac0 keyName;     // 00
    String_90cac0 label;       // 10
    std::uint32_t deviceType;  // 20
    std::int32_t  keyCode;     // 24
    std::uint32_t modifiers;   // 28
    bool          flag;        // 2C
};
static_assert(offsetof(KeyBinding_90cac0, label) == 0x10, "KeyBinding_90cac0::label offset");
static_assert(offsetof(KeyBinding_90cac0, deviceType) == 0x20, "KeyBinding_90cac0::deviceType offset");
static_assert(offsetof(KeyBinding_90cac0, keyCode) == 0x24, "KeyBinding_90cac0::keyCode offset");
static_assert(offsetof(KeyBinding_90cac0, modifiers) == 0x28, "KeyBinding_90cac0::modifiers offset");
static_assert(offsetof(KeyBinding_90cac0, flag) == 0x2C, "KeyBinding_90cac0::flag offset");
