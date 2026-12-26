// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerd17a90, SetValue, a_env, a_value, Value_d17a90, StringContext_d17a90, Environment_d17a90, Members_d17a90, SetMember, a_name, a_flags, PropertyFlags_d17a90, bits, movie, names, unk000, unk278, unk00, type, object, unk10, unk18, members, flags, kName, Source_d17a90, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, name, target: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Source_d17a90;

// A script value; it may hold a counted object.
class Value_d17a90
{
public:
    explicit Value_d17a90(const Source_d17a90* a_value);  // callee at 0xd0bb00
    ~Value_d17a90();                                      // callee at 0xd0be30

    std::uint8_t  type;    // 00
    void*         object;  // 08
    void*         unk10;   // 10
    std::uint8_t  unk18;   // 18
};

struct PropertyFlags_d17a90
{
    std::uint8_t bits = 0;  // 00
};

struct StringContext_d17a90
{
    std::uint8_t unk000[0x278];  // 000
    void*        unk278;         // 278, a name that every movie keeps
};
static_assert(offsetof(StringContext_d17a90, unk278) == 0x278, "StringContext_d17a90::unk278 offset");

struct Environment_d17a90
{
    StringContext_d17a90* names;  // 00
};

class Members_d17a90
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void SetMember(Environment_d17a90* a_env, void* const* a_name, const Value_d17a90& a_value, const PropertyFlags_d17a90& a_flags);  // 0A
};

class Ownerd17a90
{
public:
    void SetValue(Environment_d17a90* a_env, const Source_d17a90* a_value);  // compared: 0xd17a90

    std::uint8_t   unk00[0x20];  // 00
    Members_d17a90 members;      // 20
};
static_assert(offsetof(Ownerd17a90, members) == 0x20, "Ownerd17a90::members offset");
