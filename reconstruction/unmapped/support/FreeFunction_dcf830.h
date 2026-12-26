// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcf830, Envdcf830, Valuedcf830, BasePrimarydcf830, BaseSecondarydcf830, SubTargetdcf830, Targetdcf830, Calldcf830, gMsgdcf830, CheckType, LogError, GetArg, ToUInt, ToBool, Apply, unk00, thisPtr10, unk18, env30, argCount38, unk28, sub68, a_call, a_type, a_msg, a_arg2, a_arg3, a_index, a_env, a_first, a_second, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Envdcf830;

struct Valuedcf830
{
    std::uint32_t ToUInt(Envdcf830* a_env) const;
    bool ToBool(Envdcf830* a_env) const;
};

struct BasePrimarydcf830
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(BasePrimarydcf830) == 0x20, "BasePrimarydcf830 size");

struct BaseSecondarydcf830
{
    std::uint8_t unk00[0x08];  // 00
};

struct SubTargetdcf830
{
    void Apply(std::uint64_t a_first, std::uint64_t a_second, bool a_flag);
};

struct Targetdcf830 : BasePrimarydcf830, BaseSecondarydcf830
{
    std::uint8_t unk28[0x40];  // 28
    SubTargetdcf830 sub68;     // 68
};
static_assert(offsetof(Targetdcf830, sub68) == 0x68, "Targetdcf830::sub68 offset");

struct Calldcf830
{
    bool CheckType(std::uint32_t a_type) const;
    void LogError(const char* a_msg, std::uint32_t a_arg2, std::uint32_t a_arg3) const;
    const Valuedcf830* GetArg(std::uint32_t a_index) const;

    std::uint8_t unk00[0x10];       // 00
    BaseSecondarydcf830* thisPtr10; // 10
    std::uint8_t unk18[0x18];       // 18
    Envdcf830* env30;               // 30
    std::int32_t argCount38;        // 38
};
static_assert(offsetof(Calldcf830, thisPtr10) == 0x10, "Calldcf830::thisPtr10 offset");
static_assert(offsetof(Calldcf830, env30) == 0x30, "Calldcf830::env30 offset");
static_assert(offsetof(Calldcf830, argCount38) == 0x38, "Calldcf830::argCount38 offset");

extern const char gMsgdcf830[];

void Functiondcf830(const Calldcf830* a_call);  // compared: 0xdcf830
