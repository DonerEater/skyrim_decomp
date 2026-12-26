// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations follow Holder1305a60.h, Holder1305700.h and FreeFunction_13d49e0.h.
// SPDX-License-Identifier: CC0-1.0
// Target_13d4750, Holder_13d4750, ItemA_13d4750, ItemB_13d4750, Data_13d4750, g_data_1b0bc00_13d4750, Function1305380, Function13d49e0, Function13d4750: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct ItemA_13d4750;
struct ItemB_13d4750;
struct Data_13d4750;

extern const Data_13d4750 g_data_1b0bc00_13d4750;  // data at 0x1b0bc00

struct Target_13d4750
{
    virtual void Unk_00();                            // 00
    virtual void Unk_01();                            // 01
    virtual void Unk_02();                            // 02
    virtual void Unk_03();                            // 03
    virtual void Unk_04();                            // 04
    virtual void Unk_05();                            // 05
    virtual void Unk_06(const Data_13d4750* a_data);  // 06
    virtual void Unk_07();                            // 07
    virtual void Unk_08();                            // 08
    virtual void Unk_09();                            // 09
    virtual void Unk_0A();                            // 0A
    virtual void Unk_0B();                            // 0B
    virtual void Unk_0C();                            // 0C
    virtual void Unk_0D();                            // 0D
    virtual void Unk_0E();                            // 0E
    virtual void Unk_0F();                            // 0F
    virtual void Unk_10(std::uint64_t a_code);        // 10

    std::uint8_t  unk08[0x21F98];  // 08
    std::uint64_t unk21FA0;        // 21FA0
};
static_assert(offsetof(Target_13d4750, unk21FA0) == 0x21FA0, "Target_13d4750::unk21FA0 offset");

struct Holder_13d4750
{
    std::shared_ptr<ItemA_13d4750> GetItemA() const;  // callee at 0x1305a60
    std::shared_ptr<ItemB_13d4750> GetItemB() const;  // callee at 0x1305700
};

std::uint64_t Function1305380(ItemB_13d4750* a_item);                                                            // callee at 0x1305380
void          Function13d49e0(Target_13d4750* a_target, std::shared_ptr<ItemA_13d4750> a_item, bool a_suppress);  // callee at 0x13d49e0

// Updates a_target with items from a_holder, or sets error flags unless a_suppressError is set.
void Function13d4750(Target_13d4750* a_target, const Holder_13d4750* a_holder, bool a_suppressError);  // compared: 0x13d4750
