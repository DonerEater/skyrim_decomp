// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1375da0, Sub1375da0, Self1375da0, g_state_1375da0, g_tag_1375da0, CheckA1375da0, CheckB1375da0, GetVal1375da0, ReportA1375da0, CheckC1375da0, ReportB1375da0, PollHandle1375da0, OnError1375da0, VFunc70, VFunc28, sub168, ptr198, handle218, error224: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub1375da0
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    // Returns diagnostic context pointer at vtable offset 0x70.
    virtual void* VFunc70();
};

struct Self1375da0
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    // Handles missing ptr198 state with code a_code at vtable offset 0x28.
    virtual void VFunc28(std::uint64_t a_code);

    std::uint8_t unk08[0x160];
    Sub1375da0* sub168;
    std::uint8_t unk170[0x28];
    void* ptr198;
    std::uint8_t unk1A0[0x78];
    void* handle218;
    std::uint8_t unk220[0x04];
    std::uint32_t error224;
};
static_assert(offsetof(Self1375da0, sub168) == 0x168, "Self1375da0::sub168 offset");
static_assert(offsetof(Self1375da0, ptr198) == 0x198, "Self1375da0::ptr198 offset");
static_assert(offsetof(Self1375da0, handle218) == 0x218, "Self1375da0::handle218 offset");
static_assert(offsetof(Self1375da0, error224) == 0x224, "Self1375da0::error224 offset");

// Global status identifier read before querying subsystem state.
extern std::uint32_t g_state_1375da0;

// Constant tag string passed to ReportA1375da0 and ReportB1375da0.
extern const char g_tag_1375da0[];

// Primary subsystem readiness check for a_state and a_arg.
extern bool CheckA1375da0(std::uint32_t a_state, std::uint32_t a_arg);

// Secondary subsystem readiness check.
extern bool CheckB1375da0();

// Returns a signed status count for a_state.
extern std::int32_t GetVal1375da0(std::uint32_t a_state);

// Reports condition A with a_flags, a_tag, and a_info.
extern void ReportA1375da0(std::uint32_t a_flags, const char* a_tag, void* a_info);

// Tertiary subsystem check for a_flags and a_state.
extern bool CheckC1375da0(std::uint32_t a_flags, std::uint32_t a_state);

// Reports condition B with a_flags, a_tag, and a_info.
extern void ReportB1375da0(std::uint32_t a_flags, const char* a_tag, void* a_info);

// Imported wait/poll helper called on a_self->handle218 with timeout a_timeout.
extern "C" __declspec(dllimport) std::int32_t __stdcall PollHandle1375da0(void* a_handle, std::uint32_t a_timeout);

// Imported Win32 GetLastError.
extern "C" __declspec(dllimport) std::uint32_t __stdcall GetLastError();

// Handles a newly recorded non-zero error code on a_self.
extern void OnError1375da0(Self1375da0* a_self);

// Checks readiness and handle completion on a_self, dispatching VFunc28 if ptr198 is null or OnError1375da0 on first error.
void Function1375da0(Self1375da0* a_self);
