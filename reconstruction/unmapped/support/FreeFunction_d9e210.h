// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond9e210, StringNode_d9e210, String_d9e210, Env_d9e210, Value_d9e210, Object_d9e210, g_emptyString_1b58020: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_d9e210;

struct StringNode_d9e210
{
    void Release();  // callee at 0xd0a7e0

    const char*   chars00;     // 00
    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
    std::uint32_t unk14;       // 14
    std::uint32_t size18;      // 18
};
static_assert(offsetof(StringNode_d9e210, refCount10) == 0x10, "StringNode_d9e210 refCount10 offset");
static_assert(offsetof(StringNode_d9e210, size18) == 0x18, "StringNode_d9e210 size18 offset");

struct String_d9e210
{
    // Releases one reference to the underlying string node.
    ~String_d9e210()
    {
        StringNode_d9e210* const node = node00;
        if (--node->refCount10 == 0u) {
            node->Release();
        }
    }

    StringNode_d9e210* node00;  // 00
};
static_assert(sizeof(String_d9e210) == 0x08, "String_d9e210 size");

struct Value_d9e210
{
    // Initializes an empty value with tag zero.
    Value_d9e210() : tag00(0) {}

    ~Value_d9e210();  // callee at 0xd0be30

    Value_d9e210& operator=(const Value_d9e210& a_rhs);  // callee at 0xd0be80

    bool          IsEqual(Env_d9e210* a_env, const Value_d9e210* a_other) const;              // callee at 0xd0d0d0
    String_d9e210 ToString(Env_d9e210* a_env, std::int32_t a_precision, bool a_flag) const;   // callee at 0xd0ead0

    std::uint8_t  tag00;     // 00
    std::uint64_t payload08; // 08
    std::uint64_t payload10; // 10
};
static_assert(sizeof(Value_d9e210) == 0x18, "Value_d9e210 size");

struct Env_d9e210
{
    bool GetVariable(const String_d9e210* a_name, Value_d9e210* a_out, void* a_arg3, void* a_arg4, void* a_arg5, std::uint32_t a_flags);  // callee at 0xd27e80
};

struct Object_d9e210
{
    virtual ~Object_d9e210();
    virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27();
    virtual Env_d9e210* GetEnv();  // slot 28 (+0x0E0)
    virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36();
    virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52();
    virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56();
    virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60();
    virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64();
    virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68();
    virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72();
    virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76();
    virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80();
    virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84();
    virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88();
    virtual void V89(); virtual void V90(); virtual void V91(); virtual void V92();
    virtual void V93(); virtual void V94(); virtual void V95(); virtual void V96();
    virtual void V97(); virtual void V98(); virtual void V99(); virtual void V100();
    virtual void V101(); virtual void V102(); virtual void V103(); virtual void V104();
    virtual void V105(); virtual void V106(); virtual void V107(); virtual void V108();
    virtual void V109(); virtual void V110(); virtual void V111(); virtual void V112();
    virtual void V113(); virtual void V114(); virtual void V115(); virtual void V116();
    virtual void SetText(const char* a_text, bool a_flag1, bool a_flag2);  // slot 117 (+0x3A8)

    std::uint8_t  unk08[0x130];  // 008
    String_d9e210 varName138;    // 138
    Value_d9e210  cachedVal140;  // 140
};
static_assert(offsetof(Object_d9e210, varName138) == 0x138, "Object_d9e210 varName138 offset");
static_assert(offsetof(Object_d9e210, cachedVal140) == 0x140, "Object_d9e210 cachedVal140 offset");

extern const char g_emptyString_1b58020[];  // 0x1b58020

bool Functiond9e210(Object_d9e210* a_self);  // compared: 0xd9e210
