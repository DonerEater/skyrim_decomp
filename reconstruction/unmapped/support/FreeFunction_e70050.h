// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70050, NodeE70050, TargetE70050, OwnerE70050, HolderE70050, ScopedLockE70050, OnResetE70050, EnterCsE70050, LeaveCsE70050, next08, flags1B, target08, sub20, flag48, flag49, flag4A, reset4C, counter50, subB18, listD50, csEB0, owner20, cs, VFunc1A0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeE70050
{
    std::uint8_t unk00[0x08];
    NodeE70050* next08;
    std::uint8_t unk10[0x0B];
    std::uint8_t flags1B;
};
static_assert(offsetof(NodeE70050, next08) == 0x08, "NodeE70050::next08 offset");
static_assert(offsetof(NodeE70050, flags1B) == 0x1B, "NodeE70050::flags1B offset");

struct TargetE70050
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    // Virtual callback at vtable offset 0x1A0 invoked with owner subobject at offset 0x20.
    virtual void VFunc1A0(void* a_sub);
};

struct OwnerE70050
{
    std::uint8_t unk00[0x08];
    TargetE70050* target08;
    std::uint8_t unk10[0x10];
    std::uint8_t sub20[0x28];
    std::uint8_t flag48;
    std::uint8_t flag49;
    std::uint8_t flag4A;
    std::uint8_t unk4B;
    std::uint32_t reset4C;
    std::uint32_t counter50;
    std::uint8_t unk54[0xAC4];
    std::uint8_t subB18[0x238];
    NodeE70050 listD50;
    std::uint8_t unkD70[0x140];
    std::uint8_t csEB0[0x28];
};
static_assert(offsetof(OwnerE70050, target08) == 0x08, "OwnerE70050::target08 offset");
static_assert(offsetof(OwnerE70050, sub20) == 0x20, "OwnerE70050::sub20 offset");
static_assert(offsetof(OwnerE70050, flag48) == 0x48, "OwnerE70050::flag48 offset");
static_assert(offsetof(OwnerE70050, flag49) == 0x49, "OwnerE70050::flag49 offset");
static_assert(offsetof(OwnerE70050, flag4A) == 0x4A, "OwnerE70050::flag4A offset");
static_assert(offsetof(OwnerE70050, reset4C) == 0x4C, "OwnerE70050::reset4C offset");
static_assert(offsetof(OwnerE70050, counter50) == 0x50, "OwnerE70050::counter50 offset");
static_assert(offsetof(OwnerE70050, subB18) == 0xB18, "OwnerE70050::subB18 offset");
static_assert(offsetof(OwnerE70050, listD50) == 0xD50, "OwnerE70050::listD50 offset");
static_assert(offsetof(OwnerE70050, csEB0) == 0xEB0, "OwnerE70050::csEB0 offset");

struct HolderE70050
{
    std::uint8_t unk00[0x20];
    OwnerE70050* owner20;
};
static_assert(offsetof(HolderE70050, owner20) == 0x20, "HolderE70050::owner20 offset");

// Imports for entering and leaving the owner's critical section.
extern "C" __declspec(dllimport) void __stdcall EnterCsE70050(void* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCsE70050(void* a_cs);

// Invoked on owner subobject at offset 0xB18 when counter50 reaches zero.
extern void OnResetE70050(void* a_sub);

// Updates owner countdown flags under lock and detaches a_target when a_mode is 1.
void Functione70050(HolderE70050* a_self, TargetE70050* a_target, std::uint32_t a_mode);
