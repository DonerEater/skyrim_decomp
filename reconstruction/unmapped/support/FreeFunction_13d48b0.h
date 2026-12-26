// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target_13d48b0, Holder_13d48b0, Item_13d48b0, Data_13d48b0, g_data_1b0bc00_13d48b0, GetItem_1305930, GetId_1305380, SetItem_13d49e0, Function13d48b0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, unk08, unk21FA0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Item_13d48b0;
struct Data_13d48b0;

struct Holder_13d48b0
{
    std::shared_ptr<Item_13d48b0> GetItem_1305930();  // callee: 0x1305930
    std::uint64_t                 GetId_1305380();    // callee: 0x1305380
};

struct Target_13d48b0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(const Data_13d48b0* a_data);
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10(std::uint64_t a_code);

    std::uint8_t  unk08[0x21F98];  // 00008
    std::uint64_t unk21FA0;        // 21FA0
};
static_assert(offsetof(Target_13d48b0, unk21FA0) == 0x21FA0, "Target_13d48b0::unk21FA0 offset");

extern const Data_13d48b0 g_data_1b0bc00_13d48b0;

void SetItem_13d49e0(Target_13d48b0* a_target, std::shared_ptr<Item_13d48b0> a_item, bool a_suppressError);  // callee: 0x13d49e0

void Function13d48b0(Target_13d48b0* a_target, std::shared_ptr<Holder_13d48b0> a_holder, bool a_suppressError);  // compared: 0x13d48b0
