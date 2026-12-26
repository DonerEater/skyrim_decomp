// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf516f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rtti_f516f0
{
    const char*        name00;
    const Rtti_f516f0* base08;
};
static_assert(offsetof(Rtti_f516f0, base08) == 0x08, "Rtti_f516f0::base08 offset");

struct Prop_f516f0
{
    virtual void               Slot00();
    virtual void               Slot01();
    virtual const Rtti_f516f0* GetRTTI() const;
    virtual void               Slot03();
    virtual void               Slot04();
    virtual void               Slot05();
    virtual void               Slot06();
    virtual void               Slot07();
    virtual void               Slot08();
    virtual void               Slot09();
    virtual void               Slot10();
    virtual void               Slot11();
    virtual void               Slot12();
    virtual void               Slot13();
    virtual void               Slot14();
    virtual void               Slot15();
    virtual void               Slot16();
    virtual void               Slot17();
    virtual void               Slot18();
    virtual void               Slot19();
    virtual void               Slot20();
    virtual void               Slot21();
    virtual void               Slot22();
    virtual void               Slot23();
    virtual void               Slot24();
    virtual void               Slot25();
    virtual void               Slot26();
    virtual void               Slot27();
    virtual void               Slot28();
    virtual void               Slot29();
    virtual void               Slot30();
    virtual void               Slot31();
    virtual void               Slot32();
    virtual void               Slot33();
    virtual void               Slot34();
    virtual void               Slot35();
    virtual void               Slot36();
    virtual void               Slot37();
    virtual void               Slot38();
    virtual void               Slot39();
    virtual void               Slot40();
    virtual void               Slot41();
    virtual void               Slot42();
    virtual void               Slot43();
    virtual void               Slot44();
    virtual void               Slot45();
    virtual void               Slot46();
    virtual void               Slot47();
    virtual void               Slot48();
    virtual void               Slot49();
    virtual void               Slot50();
    virtual void               Slot51();
    virtual void               Slot52();
    virtual void               Slot53();
    virtual void               Slot54();
    virtual void               Slot55();
    virtual void               Slot56();
    virtual void               Slot57();
    virtual void               Slot58();
    virtual void               Slot59();
    virtual void               Slot60();
    virtual bool               Slot61(void* a_arg);
};

struct Node_f516f0
{
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual void         Slot10();
    virtual void         Slot11();
    virtual void         Slot12();
    virtual void         Slot13();
    virtual void         Slot14();
    virtual void         Slot15();
    virtual void         Slot16();
    virtual void         Slot17();
    virtual void         Slot18();
    virtual void         Slot19();
    virtual void         Slot20();
    virtual void         Slot21();
    virtual void         Slot22();
    virtual void         Slot23();
    virtual void         Slot24();
    virtual void         Slot25();
    virtual void         Slot26();
    virtual void         Slot27();
    virtual void         Slot28();
    virtual void         Slot29();
    virtual void         Slot30();
    virtual void         Slot31();
    virtual void         Slot32();
    virtual void         Slot33();
    virtual void         Slot34();
    virtual void         Slot35();
    virtual void         Slot36();
    virtual void         Slot37();
    virtual void         Slot38();
    virtual void         Slot39();
    virtual void         Slot40();
    virtual void         Slot41();
    virtual void         Slot42();
    virtual void         Slot43();
    virtual void         Slot44();
    virtual void         Slot45();
    virtual void         Slot46();
    virtual void         Slot47();
    virtual void         Slot48();
    virtual void         Slot49();
    virtual void         Slot50();
    virtual Prop_f516f0* Slot51(std::uint32_t a_index);

    Node_f516f0* FindObject(const void* a_name);  // 0xeeb7a0
};

struct Entry_f516f0
{
    std::uint8_t unk00[0x90];
    Node_f516f0* node90;
};
static_assert(offsetof(Entry_f516f0, node90) == 0x90, "Entry_f516f0::node90 offset");

struct Owner_f516f0
{
    std::uint8_t   unk00[0x50];
    Entry_f516f0** entries50;
    std::uint16_t  unk58;
    std::uint16_t  count5A;
    std::uint8_t   unk5C[0x4C];
    bool           flagA8;
};
static_assert(offsetof(Owner_f516f0, entries50) == 0x50, "Owner_f516f0::entries50 offset");
static_assert(offsetof(Owner_f516f0, count5A) == 0x5A, "Owner_f516f0::count5A offset");
static_assert(offsetof(Owner_f516f0, flagA8) == 0xA8, "Owner_f516f0::flagA8 offset");

extern const std::uint64_t g_name_f516f0;  // 0x331ec58
extern const Rtti_f516f0   g_rtti_f516f0;  // 0x331ec68

bool Functionf516f0(Owner_f516f0* a_self, void* a_arg);  // compared: 0xf516f0
