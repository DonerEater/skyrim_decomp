// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond4c8a0, Channel_d4c8a0, State_d4c8a0, Handler_d4c8a0, HandlerPtr_d4c8a0, SubObj_d4c8a0, Base0_d4c8a0, Obj_d4c8a0, ClearChannel_d4c8a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_d4c8a0;

struct Channel_d4c8a0
{
    std::uint64_t unk00;        // 00
    std::uint8_t unk08[0x680];  // 08
};
static_assert(sizeof(Channel_d4c8a0) == 0x688, "Channel_d4c8a0 size");

struct State_d4c8a0
{
    std::uint32_t unk00;       // 00
    std::uint32_t unk04;       // 04
    std::uint32_t unk08;       // 08
    std::uint32_t unk0C;       // 0C
    std::uint32_t unk10;       // 10
    std::uint8_t flags;        // 14
    std::uint8_t unk15[0x1B];  // 15
};
static_assert(offsetof(State_d4c8a0, flags) == 0x14, "State_d4c8a0::flags offset");
static_assert(sizeof(State_d4c8a0) == 0x30, "State_d4c8a0 size");

struct Handler_d4c8a0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Notify(Obj_d4c8a0* a_self);  // 88

    void Release();
};

struct HandlerPtr_d4c8a0
{
    Handler_d4c8a0* ptr;

    // Releases the held handler reference on scope exit.
    ~HandlerPtr_d4c8a0()
    {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct SubObj_d4c8a0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Handler_d4c8a0* GetHandler(std::uint32_t a_id);  // 18
};

struct Base0_d4c8a0
{
    virtual void BaseSlot00();
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Base0_d4c8a0) == 0x10, "Base0_d4c8a0 size");

struct Obj_d4c8a0 : public Base0_d4c8a0, public SubObj_d4c8a0
{
    std::uint8_t unk18[0x9A8];  // 0018
    State_d4c8a0 states[4];     // 09C0
    Channel_d4c8a0 channels[4]; // 0A80
    std::uint8_t unk24A0[0x140];// 24A0
    std::uint32_t flags;        // 25E0
};
static_assert(offsetof(Obj_d4c8a0, states) == 0x9C0, "Obj_d4c8a0::states offset");
static_assert(offsetof(Obj_d4c8a0, channels) == 0xA80, "Obj_d4c8a0::channels offset");
static_assert(offsetof(Obj_d4c8a0, flags) == 0x25E0, "Obj_d4c8a0::flags offset");

void ClearChannel_d4c8a0(Channel_d4c8a0* a_channel);
void Functiond4c8a0(Obj_d4c8a0* a_self, bool a_flag);  // compared: 0xd4c8a0
