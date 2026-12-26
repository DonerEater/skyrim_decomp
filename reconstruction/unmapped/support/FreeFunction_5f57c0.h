// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f57c0, SysUtil_5f57c0, Tracker_5f57c0, Owner_5f57c0, gService_5f57c0, GetSysUtil_5f57c0, NotifyError_5f57c0, Callback_5f57c0, Submit_5f57c0, TrackRequest_5f57c0, unk00, flag11F, tracker: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct SysUtil_5f57c0
{
    std::uint8_t unk00[0x11F];  // 0x000
    std::uint8_t flag11F;       // 0x11F
};
static_assert(offsetof(SysUtil_5f57c0, flag11F) == 0x11F, "flag11F offset");

struct Tracker_5f57c0
{
    std::uint8_t unk00;  // 0x00
};

struct Owner_5f57c0
{
    std::uint64_t  unk00;    // 0x00
    Tracker_5f57c0 tracker;  // 0x08
};
static_assert(offsetof(Owner_5f57c0, tracker) == 0x08, "tracker offset");

extern void* gService_5f57c0;

SysUtil_5f57c0* GetSysUtil_5f57c0();
void NotifyError_5f57c0(Owner_5f57c0* owner, std::uint32_t reqId, std::uint32_t arg3, std::uint32_t errCode);
void Callback_5f57c0(std::uint32_t id, void* form, void* arg);
std::int64_t Submit_5f57c0(void* service, const void* data, std::uint32_t size, std::function<void(std::uint32_t, void*, void*)> callback);
void TrackRequest_5f57c0(Tracker_5f57c0* tracker, std::uint32_t reqId, std::uint32_t arg3, std::int64_t handle, std::uint32_t extra);

std::int64_t Function5f57c0(Owner_5f57c0* owner, std::uint32_t reqId, const void* data, std::uint32_t size, std::uint32_t extra);
