// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StringNode_d6be00, StringNode_d6be00::str00, StringNode_d6be00::unk08, StringNode_d6be00::len18, StringRef_d6be00, StringRef_d6be00::node, Value_d6be00, Value_d6be00::type00, Value_d6be00::unk01, Base0_d6be00, Base0_d6be00::unk08, Base1_d6be00, Base1_d6be00::Functiond6be00, Derived_d6be00, Derived_d6be00::SetElement, Derived_d6be00::Functiond6be00, IsDigit_d6be00, ParseInt_d6be00, a_env, a_key, a_ch, a_str, a_index, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d6be00
{
    const char*   str00;        // 00
    std::uint8_t  unk08[0x10];  // 08
    std::uint32_t len18;        // 18
};
static_assert(offsetof(StringNode_d6be00, len18) == 0x18, "StringNode_d6be00::len18 offset");

struct StringRef_d6be00
{
    StringNode_d6be00* node;  // 00
};

struct Value_d6be00
{
    std::uint8_t type00;       // 00
    std::uint8_t unk01[0x1F];  // 01

    Value_d6be00() : type00(0) {}
    ~Value_d6be00();
};
static_assert(sizeof(Value_d6be00) == 0x20, "Value_d6be00 size");

struct Base0_d6be00
{
    virtual ~Base0_d6be00();
    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Base0_d6be00) == 0x20, "Base0_d6be00 size");

struct Base1_d6be00
{
    virtual bool Functiond6be00(void* a_env, const StringRef_d6be00* a_key);
};

struct Derived_d6be00 : Base0_d6be00, Base1_d6be00
{
    void SetElement(int a_index, Value_d6be00* a_val);
    bool Functiond6be00(void* a_env, const StringRef_d6be00* a_key) override;  // compared: 0xd6be00
};

int IsDigit_d6be00(int a_ch);
int ParseInt_d6be00(const char* a_str);
