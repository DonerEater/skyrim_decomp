// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12b2390, Base_12b2390, VirtualObj_12b2390, Sub98_12b2390, Obj_12b2390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <utility>

struct Base_12b2390
{
    Base_12b2390& operator=(Base_12b2390&& a_other);  // callee at 0x12b3770

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(Base_12b2390) == 0x48, "Base_12b2390 size");

struct VirtualObj_12b2390
{
    virtual ~VirtualObj_12b2390();
};

struct Sub98_12b2390
{
    Sub98_12b2390& operator=(Sub98_12b2390&& a_other);  // callee at 0x12b3700

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Sub98_12b2390) == 0x08, "Sub98_12b2390 size");

// noinline: the pinned image keeps _Reset_move out-of-line at 0x12b4000.
template <>
void std::_Func_class<bool, int, int>::_Reset_move(std::_Func_class<bool, int, int>&&);

struct Obj_12b2390
{
    Base_12b2390 base;                          // 00
    std::function<bool(int, int)> callback;     // 48
    std::unique_ptr<VirtualObj_12b2390> ptr88;  // 88
    void* ptr90;                                // 90
    Sub98_12b2390 sub98;                        // 98
    void* ptrA0;                                // A0
    void* ptrA8;                                // A8
    void* ptrB0;                                // B0
    void* ptrB8;                                // B8
};
static_assert(offsetof(Obj_12b2390, callback) == 0x48, "Obj_12b2390::callback offset");
static_assert(offsetof(Obj_12b2390, ptr88) == 0x88, "Obj_12b2390::ptr88 offset");
static_assert(offsetof(Obj_12b2390, ptr90) == 0x90, "Obj_12b2390::ptr90 offset");
static_assert(offsetof(Obj_12b2390, sub98) == 0x98, "Obj_12b2390::sub98 offset");
static_assert(offsetof(Obj_12b2390, ptrA0) == 0xA0, "Obj_12b2390::ptrA0 offset");
static_assert(sizeof(Obj_12b2390) == 0xC0, "Obj_12b2390 size");

Obj_12b2390* Function12b2390(Obj_12b2390* a_self, Obj_12b2390* a_other);  // compared: 0x12b2390
