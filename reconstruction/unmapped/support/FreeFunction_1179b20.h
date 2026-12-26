// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1179b20, RTTI_1179b20, BaseObj_1179b20, AVObject_1179b20, Child_1179b20, Node_1179b20, g_rttiNode_1179b20, g_rttiChild_1179b20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RTTI_1179b20
{
    const char*         name00;  // 00
    const RTTI_1179b20* base08;  // 08
};
static_assert(offsetof(RTTI_1179b20, base08) == 0x08, "RTTI_1179b20::base08 offset");

extern RTTI_1179b20 g_rttiNode_1179b20;   // 0x331c4c8
extern RTTI_1179b20 g_rttiChild_1179b20;  // 0x333c580

struct BaseObj_1179b20
{
    virtual void                Slot00();   // 00
    virtual void                Slot08();   // 08
    virtual const RTTI_1179b20* GetRTTI();  // 10

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BaseObj_1179b20) == 0x10, "BaseObj_1179b20 size");

struct AVObject_1179b20 : public BaseObj_1179b20
{
    std::uint64_t     unk10;     // 10
    std::uint64_t     unk18;     // 18
    std::uint64_t     unk20;     // 20
    std::uint64_t     unk28;     // 28
    AVObject_1179b20* parent30;  // 30
};
static_assert(offsetof(AVObject_1179b20, parent30) == 0x30, "AVObject_1179b20::parent30 offset");

struct Child_1179b20 : public BaseObj_1179b20
{
    std::uint64_t unk10;    // 10
    void*         field18;  // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
    std::int32_t  id30;     // 30
};
static_assert(offsetof(Child_1179b20, field18) == 0x18, "Child_1179b20::field18 offset");
static_assert(offsetof(Child_1179b20, id30) == 0x30, "Child_1179b20::id30 offset");

struct Node_1179b20 : public BaseObj_1179b20
{
    virtual void Slot18();              // 18
    virtual void Slot20();              // 20
    virtual void Slot28();              // 28
    virtual void Slot30();              // 30
    virtual void Slot38();              // 38
    virtual void Slot40();              // 40
    virtual void Slot48();              // 48
    virtual void Slot50();              // 50
    virtual void Slot58();              // 58
    virtual void Slot60();              // 60
    virtual void Slot68();              // 68
    virtual void Slot70();              // 70
    virtual void Slot78();              // 78
    virtual void Slot80();              // 80
    virtual void Slot88();              // 88
    virtual void Slot90();              // 90
    virtual void Slot98();              // 98
    virtual void SlotA0();              // A0
    virtual void SlotA8();              // A8
    virtual void SlotB0();              // B0
    virtual void SlotB8();              // B8
    virtual void SlotC0();              // C0
    virtual void SlotC8();              // C8
    virtual void SlotD0();              // D0
    virtual void SlotD8();              // D8
    virtual void SlotE0();              // E0
    virtual void SlotE8();              // E8
    virtual void SlotF0();              // F0
    virtual void SlotF8();              // F8
    virtual void Slot100();             // 100
    virtual void Slot108();             // 108
    virtual void Slot110();             // 110
    virtual void Slot118();             // 118
    virtual void Slot120();             // 120
    virtual void Slot128();             // 128
    virtual void Slot130();             // 130
    virtual void Slot138();             // 138
    virtual void Slot140();             // 140
    virtual void Slot148();             // 148
    virtual void Slot150();             // 150
    virtual void Slot158();             // 158
    virtual void Slot160();             // 160
    virtual void Slot168();             // 168
    virtual void Slot170();             // 170
    virtual void Slot178();             // 178
    virtual void Slot180();             // 180
    virtual void Slot188();             // 188
    virtual void Slot190();             // 190
    virtual void Slot198();             // 198
    virtual void Slot1A0();             // 1A0
    virtual void Slot1A8();             // 1A8
    virtual void Slot1B0();             // 1B0
    virtual void Slot1B8();             // 1B8
    virtual void Slot1C0(void* a_arg);  // 1C0

    std::uint64_t     unk10;       // 10
    std::uint64_t     unk18;       // 18
    BaseObj_1179b20** children20;  // 20
    std::uint16_t     count28;     // 28
};
static_assert(offsetof(Node_1179b20, children20) == 0x20, "Node_1179b20::children20 offset");
static_assert(offsetof(Node_1179b20, count28) == 0x28, "Node_1179b20::count28 offset");

void Function1179b20(AVObject_1179b20* a_obj, std::int32_t a_id);  // compared: 0x1179b20
