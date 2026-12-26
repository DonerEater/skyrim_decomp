// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NameWrap_5f56d0, SysUtil_5f56d0, Handle_5f56d0, Mgr_5f56d0, Sub08_5f56d0, Self_5f56d0, g_emptyStr_5f56d0, g_mgr_5f56d0, GetSysUtil_5f56d0, Callback_5f56d0, OnError_5f56d0, OnSuccess_5f56d0, Function5f56d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct NameWrap_5f56d0
{
    std::uint8_t unk00[0x18];
    const char* str18;
};
static_assert(offsetof(NameWrap_5f56d0, str18) == 0x18, "NameWrap_5f56d0::str18 offset");

struct SysUtil_5f56d0
{
    std::uint8_t unk00[0x11F];
    std::uint8_t flag11F;
};
static_assert(offsetof(SysUtil_5f56d0, flag11F) == 0x11F, "SysUtil_5f56d0::flag11F offset");

struct Handle_5f56d0
{
    std::int64_t id00;
    std::uint64_t unk08;
};
static_assert(sizeof(Handle_5f56d0) == 0x10, "Handle_5f56d0 size");

struct Mgr_5f56d0
{
    Handle_5f56d0 Submit(void* arg3, const char* emptyStr, std::function<void()> callback);
};

struct Sub08_5f56d0
{
    std::uint8_t unk00[0x08];
};

struct Self_5f56d0
{
    std::uint8_t unk00[0x08];
    Sub08_5f56d0 sub08;
};
static_assert(offsetof(Self_5f56d0, sub08) == 0x08, "Self_5f56d0::sub08 offset");

extern const char g_emptyStr_5f56d0[];
extern Mgr_5f56d0* g_mgr_5f56d0;

SysUtil_5f56d0* GetSysUtil_5f56d0();
void Callback_5f56d0();
void OnError_5f56d0(Self_5f56d0* self, std::uint32_t arg1, const char* name, std::uint32_t errCode);
void OnSuccess_5f56d0(Sub08_5f56d0* sub08, std::uint32_t arg1, const char* name, std::int64_t handle);

std::int64_t Function5f56d0(
    Self_5f56d0* self,
    std::uint32_t arg1,
    const NameWrap_5f56d0* nameWrap,
    void* arg3);
