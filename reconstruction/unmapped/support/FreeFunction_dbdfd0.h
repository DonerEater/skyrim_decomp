// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Movie_dbdfd0, Movie_dbdfd0::unk00, Movie_dbdfd0::flag558, Env_dbdfd0, Env_dbdfd0::unk00, Env_dbdfd0::movieF0, Env_dbdfd0::LogError, Arg_dbdfd0, Arg_dbdfd0::ToInt, Arg_dbdfd0::ToUInt, Result_dbdfd0, Result_dbdfd0::type00, Result_dbdfd0::unk01, Result_dbdfd0::boolVal08, Result_dbdfd0::Drop, Result_dbdfd0::SetBool, KeyState_dbdfd0, KeyState_dbdfd0::unk00, KeyState_dbdfd0::IsKeyDown, Root_dbdfd0, Root_dbdfd0::unk00, Root_dbdfd0::keysA80, Base0_dbdfd0, Base0_dbdfd0::unk00, Base1_dbdfd0, Derived_dbdfd0, Derived_dbdfd0::unk20, Derived_dbdfd0::root138, FnCall_dbdfd0, FnCall_dbdfd0::unk00, FnCall_dbdfd0::result08, FnCall_dbdfd0::obj10, FnCall_dbdfd0::unk18, FnCall_dbdfd0::env30, FnCall_dbdfd0::nArgs38, FnCall_dbdfd0::GetArg, g_errMsg_dbdfd0, Functiondbdfd0, a_msg, a_env, a_val, a_key, a_idx, a_call: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Movie_dbdfd0
{
    std::uint8_t unk00[0x558];  // 000
    std::uint8_t flag558;       // 558
};
static_assert(offsetof(Movie_dbdfd0, flag558) == 0x558, "Movie_dbdfd0::flag558 offset");

struct Env_dbdfd0
{
    std::uint8_t  unk00[0xF0];  // 00
    Movie_dbdfd0* movieF0;      // F0

    void LogError(const char* a_msg);
};
static_assert(offsetof(Env_dbdfd0, movieF0) == 0xF0, "Env_dbdfd0::movieF0 offset");

struct Arg_dbdfd0
{
    std::int32_t  ToInt(Env_dbdfd0* a_env);
    std::uint32_t ToUInt(Env_dbdfd0* a_env);
};

struct Result_dbdfd0
{
    std::uint8_t type00;     // 00
    std::uint8_t unk01[7];   // 01
    bool         boolVal08;  // 08

    void Drop();
    void SetBool(bool a_val)
    {
        Drop();
        type00 = 2;
        boolVal08 = a_val;
    }
};
static_assert(offsetof(Result_dbdfd0, boolVal08) == 0x08, "Result_dbdfd0::boolVal08 offset");

struct KeyState_dbdfd0
{
    std::uint8_t unk00[0x688];  // 000

    bool IsKeyDown(std::int32_t a_key) const;
};
static_assert(sizeof(KeyState_dbdfd0) == 0x688, "KeyState_dbdfd0 size");

struct Root_dbdfd0
{
    std::uint8_t    unk00[0xA80];  // 000
    KeyState_dbdfd0 keysA80[4];    // A80
};
static_assert(offsetof(Root_dbdfd0, keysA80) == 0xA80, "Root_dbdfd0::keysA80 offset");

struct Base0_dbdfd0
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Base0_dbdfd0) == 0x20, "Base0_dbdfd0 size");

struct Base1_dbdfd0
{
};

struct Derived_dbdfd0 : Base0_dbdfd0, Base1_dbdfd0
{
    std::uint8_t unk20[0x118];  // 020
    Root_dbdfd0* root138;       // 138
};
static_assert(offsetof(Derived_dbdfd0, root138) == 0x138, "Derived_dbdfd0::root138 offset");

struct FnCall_dbdfd0
{
    std::uint64_t  unk00;       // 00
    Result_dbdfd0* result08;    // 08
    Base1_dbdfd0*  obj10;       // 10
    std::uint8_t   unk18[0x18]; // 18
    Env_dbdfd0*    env30;       // 30
    std::int32_t   nArgs38;     // 38

    Arg_dbdfd0* GetArg(std::int32_t a_idx);
};
static_assert(offsetof(FnCall_dbdfd0, result08) == 0x08, "FnCall_dbdfd0::result08 offset");
static_assert(offsetof(FnCall_dbdfd0, obj10) == 0x10, "FnCall_dbdfd0::obj10 offset");
static_assert(offsetof(FnCall_dbdfd0, env30) == 0x30, "FnCall_dbdfd0::env30 offset");
static_assert(offsetof(FnCall_dbdfd0, nArgs38) == 0x38, "FnCall_dbdfd0::nArgs38 offset");

extern const char g_errMsg_dbdfd0[];

void Functiondbdfd0(FnCall_dbdfd0* a_call);  // compared: 0xdbdfd0
