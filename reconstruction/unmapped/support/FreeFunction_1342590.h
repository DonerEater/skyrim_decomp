// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sub21FC0_1342590, InitHelper_1342590, BaseObj_1342590, DerivedObj_1342590, g_allocFn_1342590, g_tag_1342590, RegisterObj_1342590, Function1342590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Sub21FC0_1342590
{
    ~Sub21FC0_1342590();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(Sub21FC0_1342590) == 0x10, "Sub21FC0_1342590 size");

struct InitHelper_1342590
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual Sub21FC0_1342590 CreateSub() = 0;
};

struct BaseObj_1342590
{
    BaseObj_1342590(
        std::uint32_t kind,
        std::uint64_t arg2,
        std::uint16_t arg3,
        std::uint64_t arg4,
        void* arg5,
        std::uint8_t arg6);
    virtual ~BaseObj_1342590();

    std::uint8_t unk08[0x21FB8];
};
static_assert(sizeof(BaseObj_1342590) == 0x21FC0, "BaseObj_1342590 size");

struct DerivedObj_1342590;

extern void* (*g_allocFn_1342590)(std::size_t);
extern const void* const g_tag_1342590;

void RegisterObj_1342590(DerivedObj_1342590* obj, const void* tag);

struct DerivedObj_1342590 : public BaseObj_1342590
{
    DerivedObj_1342590(
        std::uint64_t arg1,
        std::uint16_t arg2,
        std::uint64_t arg3,
        std::uint64_t arg4,
        void* arg5,
        InitHelper_1342590* helper,
        std::uint8_t arg7,
        std::uint8_t doRegister)
        : BaseObj_1342590(2u, arg1, arg2, arg3, arg5, arg7)
        , sub21FC0(helper->CreateSub())
        , field21FD0(arg4)
    {
        if (doRegister) {
            RegisterObj_1342590(this, &g_tag_1342590);
        }
    }

    ~DerivedObj_1342590() override;

    Sub21FC0_1342590 sub21FC0;
    std::uint64_t field21FD0;
};
static_assert(offsetof(DerivedObj_1342590, sub21FC0) == 0x21FC0, "DerivedObj_1342590::sub21FC0 offset");
static_assert(offsetof(DerivedObj_1342590, field21FD0) == 0x21FD0, "DerivedObj_1342590::field21FD0 offset");
static_assert(sizeof(DerivedObj_1342590) == 0x21FD8, "DerivedObj_1342590 size");

DerivedObj_1342590* Function1342590(
    const std::uint64_t* arg1,
    const std::uint16_t* arg2,
    const std::uint64_t* arg3,
    const std::uint64_t* arg4,
    void* arg5,
    InitHelper_1342590* helper,
    const std::uint8_t* arg7,
    const std::uint8_t* arg8);
