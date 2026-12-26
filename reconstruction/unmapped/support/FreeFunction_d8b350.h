// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StringNode_d8b350, StringNode_d8b350::data00, StringNode_d8b350::unk08, StringNode_d8b350::refCount10, StringNode_d8b350::Destroy, StringNode_d8b350::Release, StringPtr_d8b350, StringPtr_d8b350::node, Arg_d8b350, Arg_d8b350::ToStringImpl, Arg_d8b350::ToString, Doc_d8b350, Doc_d8b350::SetText, Target_d8b350, Target_d8b350::unk00, Target_d8b350::flags25E0, Base0_d8b350, Base0_d8b350::Slot00, Base0_d8b350::Slot01, Base0_d8b350::Slot02, Base0_d8b350::Slot03, Base0_d8b350::Slot04, Base0_d8b350::Slot05, Base0_d8b350::Slot06, Base0_d8b350::Slot07, Base0_d8b350::Slot08, Base0_d8b350::Slot09, Base0_d8b350::Slot0A, Base0_d8b350::Slot0B, Base0_d8b350::Slot0C, Base0_d8b350::Slot0D, Base0_d8b350::Slot0E, Base0_d8b350::Slot0F, Base0_d8b350::Slot10, Base0_d8b350::Slot11, Base0_d8b350::Slot12, Base0_d8b350::Slot13, Base0_d8b350::Slot14, Base0_d8b350::GetTarget, Base0_d8b350::unk08, Base1_d8b350, Base1_d8b350::Slot00, Base1_d8b350::Slot01, Base1_d8b350::GetType, Derived_d8b350, Derived_d8b350::unkA0, Derived_d8b350::doc118, Derived_d8b350::unk120, Derived_d8b350::check170, FnCall_d8b350, FnCall_d8b350::unk00, FnCall_d8b350::obj10, FnCall_d8b350::unk18, FnCall_d8b350::env30, FnCall_d8b350::nArgs38, FnCall_d8b350::GetArg, Functiond8b350, a_env, a_len, a_flag, a_str, a_idx, a_call: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d8b350
{
    const char*   data00;     // 00
    std::uint64_t unk08;      // 08
    std::uint32_t refCount10; // 10

    void Destroy();
    void Release()
    {
        if (--refCount10 == 0) {
            Destroy();
        }
    }
};
static_assert(offsetof(StringNode_d8b350, refCount10) == 0x10, "StringNode_d8b350::refCount10 offset");

struct StringPtr_d8b350
{
    StringNode_d8b350* node;  // 00

    ~StringPtr_d8b350()
    {
        node->Release();
    }
};

struct Arg_d8b350
{
    StringPtr_d8b350 ToStringImpl(void* a_env, std::int32_t a_len, bool a_flag);
    StringPtr_d8b350 ToString(void* a_env)
    {
        return ToStringImpl(a_env, -1, false);
    }
};

struct Doc_d8b350
{
    void SetText(const char* a_str, std::size_t a_len);
};

struct Target_d8b350
{
    std::uint8_t  unk00[0x25E0];  // 0000
    std::uint32_t flags25E0;      // 25E0
};
static_assert(offsetof(Target_d8b350, flags25E0) == 0x25E0, "Target_d8b350::flags25E0 offset");

struct Base0_d8b350
{
    virtual void           Slot00();     // 00
    virtual void           Slot01();     // 08
    virtual void           Slot02();     // 10
    virtual void           Slot03();     // 18
    virtual void           Slot04();     // 20
    virtual void           Slot05();     // 28
    virtual void           Slot06();     // 30
    virtual void           Slot07();     // 38
    virtual void           Slot08();     // 40
    virtual void           Slot09();     // 48
    virtual void           Slot0A();     // 50
    virtual void           Slot0B();     // 58
    virtual void           Slot0C();     // 60
    virtual void           Slot0D();     // 68
    virtual void           Slot0E();     // 70
    virtual void           Slot0F();     // 78
    virtual void           Slot10();     // 80
    virtual void           Slot11();     // 88
    virtual void           Slot12();     // 90
    virtual void           Slot13();     // 98
    virtual void           Slot14();     // A0
    virtual Target_d8b350* GetTarget();  // A8

    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(Base0_d8b350) == 0x98, "Base0_d8b350 size");

struct Base1_d8b350
{
    virtual void Slot00();   // 00
    virtual void Slot01();   // 08
    virtual int  GetType();  // 10
};

struct Derived_d8b350 : Base0_d8b350, Base1_d8b350
{
    std::uint8_t unkA0[0x78];  // 0A0
    Doc_d8b350*  doc118;       // 118
    std::uint8_t unk120[0x50]; // 120
    void**       check170;     // 170
};
static_assert(offsetof(Derived_d8b350, doc118) == 0x118, "Derived_d8b350::doc118 offset");
static_assert(offsetof(Derived_d8b350, check170) == 0x170, "Derived_d8b350::check170 offset");

struct FnCall_d8b350
{
    std::uint8_t  unk00[0x10];  // 00
    Base1_d8b350* obj10;        // 10
    std::uint8_t  unk18[0x18];  // 18
    void*         env30;        // 30
    std::int32_t  nArgs38;      // 38

    Arg_d8b350* GetArg(std::int32_t a_idx);
};
static_assert(offsetof(FnCall_d8b350, obj10) == 0x10, "FnCall_d8b350::obj10 offset");
static_assert(offsetof(FnCall_d8b350, env30) == 0x30, "FnCall_d8b350::env30 offset");
static_assert(offsetof(FnCall_d8b350, nArgs38) == 0x38, "FnCall_d8b350::nArgs38 offset");

void Functiond8b350(FnCall_d8b350* a_call);  // compared: 0xd8b350
