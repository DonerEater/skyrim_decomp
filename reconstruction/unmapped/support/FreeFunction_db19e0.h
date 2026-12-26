// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base00_db19e0, ThisBase_db19e0, StrObj_db19e0, Derived_db19e0, Val_db19e0, CallParams_db19e0, g_errMsg_db19e0, CheckThisType_db19e0, LogError_db19e0, GetArg_db19e0, ToNumber_db19e0, GetLength_db19e0, GetCharCodeAt_db19e0, GetNaN_db19e0, DropVal_db19e0, Functiondb19e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base00_db19e0
{
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(Base00_db19e0) == 0x20, "Base00_db19e0 size");

struct ThisBase_db19e0
{
    std::uint8_t unk00[0x48];
};
static_assert(sizeof(ThisBase_db19e0) == 0x48, "ThisBase_db19e0 size");

struct StrObj_db19e0
{
    std::uint8_t unk00[0x08];
};

struct Derived_db19e0
    : public Base00_db19e0
    , public ThisBase_db19e0
{
    StrObj_db19e0 str68;
};
static_assert(offsetof(Derived_db19e0, str68) == 0x68, "Derived_db19e0::str68 offset");

struct Val_db19e0
{
    void SetDouble(double value);

    std::uint8_t type00;
    std::uint8_t unk01[0x07];
    double number08;
};
static_assert(offsetof(Val_db19e0, type00) == 0x00, "Val_db19e0::type00 offset");
static_assert(offsetof(Val_db19e0, number08) == 0x08, "Val_db19e0::number08 offset");

struct CallParams_db19e0
{
    std::uint8_t unk00[0x08];
    Val_db19e0* retVal08;
    ThisBase_db19e0* thisPtr10;
    std::uint8_t unk18[0x18];
    void* env30;
    std::int32_t numArgs38;
};
static_assert(offsetof(CallParams_db19e0, retVal08) == 0x08, "CallParams_db19e0::retVal08 offset");
static_assert(offsetof(CallParams_db19e0, thisPtr10) == 0x10, "CallParams_db19e0::thisPtr10 offset");
static_assert(offsetof(CallParams_db19e0, env30) == 0x30, "CallParams_db19e0::env30 offset");
static_assert(offsetof(CallParams_db19e0, numArgs38) == 0x38, "CallParams_db19e0::numArgs38 offset");

extern const char g_errMsg_db19e0[];

bool CheckThisType_db19e0(CallParams_db19e0* params, std::uint32_t typeId);
void LogError_db19e0(CallParams_db19e0* params, const char* msg, std::uint32_t arg2, std::uint32_t arg3);
Val_db19e0* GetArg_db19e0(CallParams_db19e0* params, std::uint32_t index);
double ToNumber_db19e0(Val_db19e0* val, void* env);
std::int32_t GetLength_db19e0(StrObj_db19e0* str);
std::uint32_t GetCharCodeAt_db19e0(StrObj_db19e0* str, std::int32_t index);
double GetNaN_db19e0();
void DropVal_db19e0(Val_db19e0* val);

void Functiondb19e0(CallParams_db19e0* params);
