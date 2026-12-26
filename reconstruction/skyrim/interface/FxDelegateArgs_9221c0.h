// Source exposure: mixed (the pinned image listing; public Fallout 3 and Fallout 4 siblings, named by the origin check only; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Menu9221c0, Text9221c0, TextFilter9221c0, InputManager9221c0, OnText, Set, Accepts, Function926150, Function928890, SetTextInput, a_allow, a_arg1, a_arg2, a_length, a_params, a_text, g_filter369b060, g_input31a5690, data, entered, menu, size, text, unk000, unk140, unk1A0: GUESS(low)
// FxDelegateArgs, GFxValue, GFxValue::GetString, GFxValue::GetBool: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// FxDelegateArgs::handler, FxDelegateArgs::args, FxDelegateArgs::argCount, GFxValue::type, GFxValue::value, GFxValue::kManagedBit, ValueUnion, TestBit, a_bit, a_flags, boolean, managedText, unk00, unk0C, unk20: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// Tests one bit of a flag word by its number.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class GFxValue
{
public:
    // The movie owns the value when this bit of the type is set.
    static constexpr std::uint32_t kManagedBit = 6;

    bool GetBool() const { return value.boolean; }
    // A managed text is reached through one more pointer.
    const char* GetString() const { return TestBit(type, kManagedBit) ? *value.managedText : value.text; }

    union ValueUnion
    {
        bool         boolean;
        const char*  text;
        const char** managedText;
    };

    void*         unk00;  // 00
    std::uint32_t type;   // 08
    std::uint32_t unk0C;  // 0C
    ValueUnion    value;  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class Text9221c0
{
public:
    void Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;  // 00
    std::uint32_t size;  // 08
};

class TextFilter9221c0
{
public:
    bool Accepts(const char* a_text);  // callee at 0x1170450
};

class InputManager9221c0
{
public:
    void SetTextInput(bool a_allow);  // callee at 0xcefd60
};

extern TextFilter9221c0*   g_filter369b060;  // data at 0x369b060
extern InputManager9221c0* g_input31a5690;   // data at 0x31a5690

class FxDelegateArgs;

class Menu9221c0
{
public:
    // Takes the text that the player entered.
    static void OnText(const FxDelegateArgs& a_params);  // compared: 0x9221c0

    void Function926150(void* a_arg1, std::uint32_t a_arg2, const char* a_text);  // callee at 0x926150
    void Function928890();                                                         // callee at 0x928890

    std::uint8_t unk000[0x130];  // 000
    Text9221c0   text;           // 130
    std::uint8_t unk140[0x60];   // 140
    void*        unk1A0;         // 1A0
};
static_assert(offsetof(Menu9221c0, unk1A0) == 0x1A0, "Menu9221c0::unk1A0 offset");

class FxDelegateArgs
{
public:
    std::uint8_t    unk00[0x18];  // 00
    Menu9221c0*     handler;      // 18
    void*           unk20;        // 20
    const GFxValue* args;         // 28
    std::uint32_t   argCount;     // 30
};
static_assert(offsetof(FxDelegateArgs, argCount) == 0x30, "FxDelegateArgs::argCount offset");
