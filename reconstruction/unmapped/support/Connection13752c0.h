// Source exposure: mixed (this project's unit for 0x1375da0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Object13752c0, Connection13752c0: GUESS(low) STANDIN
// GetLastError, WinHttpQueryDataAvailable, a_request, a_count, g_text1afade8, g_logChannel20d5020, Function1374e30, a_unk1, a_format, Function1374e70, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Function0E, Function05, a_error, Function13752c0, Function1375120, unk08, unk10, unk168, unk170, unk198, unk1A0, state, request, unk220, lastError, load, memory_order_relaxed, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, error: GUESS(low)
#pragma once

#include "unmapped/wrappers/NullCheckedLogForwarders.h"

#include <atomic>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WinHttpQueryDataAvailable(void* a_request, std::uint32_t* a_count);

// guess: the channel that the messages go to.
extern const std::uint32_t g_logChannel20d5020;

// guess: the message's format; its text is not reproduced.
extern const char g_text1afade8[];

void Function1374e30(std::uint32_t a_unk1, const char* a_format, ...);
void Function1374e70(std::uint32_t a_unk1, const char* a_format, ...);

class Object13752c0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    // guess: gives the name.
    virtual const char* Function0E();
};

// guess: a request over WinHTTP; the reconstruction in FreeFunction_1375120.h has the same object as Connection_1375120.
class Connection13752c0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    // guess: ends the request with the given error.
    virtual void Function05(std::uint64_t a_error);

    std::uint64_t Function13752c0();
    void          Function1375120();

    std::uint64_t             unk08;       // 008
    std::uint64_t             unk10[43];   // 010
    Object13752c0*            unk168;      // 168
    std::uint64_t             unk170[5];   // 170
    void*                     unk198;      // 198
    std::uint64_t             unk1A0[14];  // 1A0
    std::atomic<std::int32_t> state;       // 210
    void*                     request;     // 218
    std::uint32_t             unk220;      // 220
    std::uint32_t             lastError;   // 224
};
