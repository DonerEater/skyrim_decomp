// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// KeyState_dbe0c0, MovieRoot_dbe0c0, FirstBase_dbe0c0, ThisObj_dbe0c0, Derived_dbe0c0, VersionObj_dbe0c0, Env_dbe0c0, Val_dbe0c0, Params_dbe0c0, g_errMsg_dbe0c0, Functiondbe0c0, IsDown_ded460, unk00, statesA80, root138, flag558, verF0, LogError_d2b910, ToInt32_d0dfc0, ToUInt32_d0eff0, Reset_d0cd70, type00, unk01, boolVal08, retVal08, thisObj10, unk18, env30, nArgs38, Arg_d0c7f0, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyState_dbe0c0
{
    bool IsDown_ded460(std::int32_t a_keyCode);  // callee: 0xded460

    std::uint8_t unk00[0x688];
};
static_assert(sizeof(KeyState_dbe0c0) == 0x688, "KeyState_dbe0c0 size");

struct MovieRoot_dbe0c0
{
    std::uint8_t    unk00[0xA80];
    KeyState_dbe0c0 statesA80[4];
};
static_assert(offsetof(MovieRoot_dbe0c0, statesA80) == 0xA80, "MovieRoot_dbe0c0::statesA80");

struct FirstBase_dbe0c0
{
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(FirstBase_dbe0c0) == 0x20, "FirstBase_dbe0c0 size");

struct ThisObj_dbe0c0
{
    std::uint8_t unk00[0x8];
};
static_assert(sizeof(ThisObj_dbe0c0) == 0x8, "ThisObj_dbe0c0 size");

struct Derived_dbe0c0 : FirstBase_dbe0c0, ThisObj_dbe0c0
{
    std::uint8_t      unk28[0x110];
    MovieRoot_dbe0c0* root138;
};
static_assert(offsetof(Derived_dbe0c0, root138) == 0x138, "Derived_dbe0c0::root138");

struct VersionObj_dbe0c0
{
    std::uint8_t unk00[0x558];
    std::uint8_t flag558;
};
static_assert(offsetof(VersionObj_dbe0c0, flag558) == 0x558, "VersionObj_dbe0c0::flag558");

struct Env_dbe0c0
{
    void LogError_d2b910(const char* a_msg);  // callee: 0xd2b910

    std::uint8_t       unk00[0xF0];
    VersionObj_dbe0c0* verF0;
};
static_assert(offsetof(Env_dbe0c0, verF0) == 0xF0, "Env_dbe0c0::verF0");

struct Val_dbe0c0
{
    std::int32_t  ToInt32_d0dfc0(Env_dbe0c0* a_env);   // callee: 0xd0dfc0
    std::uint32_t ToUInt32_d0eff0(Env_dbe0c0* a_env);  // callee: 0xd0eff0
    void          Reset_d0cd70();                      // callee: 0xd0cd70

    std::uint8_t type00;
    std::uint8_t unk01[0x7];
    bool         boolVal08;
};
static_assert(offsetof(Val_dbe0c0, boolVal08) == 0x8, "Val_dbe0c0::boolVal08");

struct Params_dbe0c0
{
    Val_dbe0c0* Arg_d0c7f0(std::uint32_t a_idx);  // callee: 0xd0c7f0

    std::uint8_t    unk00[0x8];
    Val_dbe0c0*     retVal08;
    ThisObj_dbe0c0* thisObj10;
    std::uint8_t    unk18[0x18];
    Env_dbe0c0*     env30;
    std::int32_t    nArgs38;
};
static_assert(offsetof(Params_dbe0c0, retVal08) == 0x8, "Params_dbe0c0::retVal08");
static_assert(offsetof(Params_dbe0c0, thisObj10) == 0x10, "Params_dbe0c0::thisObj10");
static_assert(offsetof(Params_dbe0c0, env30) == 0x30, "Params_dbe0c0::env30");
static_assert(offsetof(Params_dbe0c0, nArgs38) == 0x38, "Params_dbe0c0::nArgs38");

extern const char g_errMsg_dbe0c0[];

void Functiondbe0c0(Params_dbe0c0* a_params);  // compared: 0xdbe0c0
