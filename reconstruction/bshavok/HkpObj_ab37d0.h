// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_ab37d0, HkpSysInfo_ab37d0, HkpProcInfo_ab37d0, HkpGetLogProcInfoFn_ab37d0, kKernel32Name_ab37d0, kGetLogProcInfoName_ab37d0, GetSystemInfo, LoadLibraryW, GetProcAddress, FreeLibrary: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpSysInfo_ab37d0
{
    std::uint8_t unk00[0x20];
    std::int32_t numberOfProcessors;
    std::uint8_t unk24[0xc];
};
static_assert(sizeof(HkpSysInfo_ab37d0) == 0x30, "sysInfo size 0x30");
static_assert(offsetof(HkpSysInfo_ab37d0, numberOfProcessors) == 0x20, "numberOfProcessors at 0x20");

struct HkpProcInfo_ab37d0
{
    std::uint64_t processorMask;
    std::uint32_t relationship;
    std::uint8_t unk0C[0x14];
};
static_assert(sizeof(HkpProcInfo_ab37d0) == 0x20, "procInfo size 0x20");
static_assert(offsetof(HkpProcInfo_ab37d0, relationship) == 0x8, "relationship at 0x8");

using HkpGetLogProcInfoFn_ab37d0 = std::int32_t(__stdcall*)(HkpProcInfo_ab37d0* buffer, std::uint32_t* returnLength);

extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(HkpSysInfo_ab37d0* sysInfo);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(const wchar_t* libName);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* module, const char* procName);
extern "C" __declspec(dllimport) std::int32_t __stdcall FreeLibrary(void* module);

extern const wchar_t kKernel32Name_ab37d0[];
extern const char kGetLogProcInfoName_ab37d0[];

struct HkpObj_ab37d0
{
    // Detects the physical CPU core count using system topology APIs.
    void DetectHardwareThreads();

    std::uint32_t numThreads;
};
