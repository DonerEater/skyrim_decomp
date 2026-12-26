// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request62a160, RequestQueue62a160, SaveThread_62a160: GUESS(low) STANDIN
// a_milliseconds, a_event, Unk_01, a_request, Function62a160, Function62a300, unk00, threadId, unk44, unk54, wakeUp, queue, current, tries: GUESS(low)
// GetCurrentThreadId, SetEvent, Sleep: GUESS(high); the Windows functions that the image imports
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);

class Request62a160;

class RequestQueue62a160
{
public:
    virtual ~RequestQueue62a160();                  // 00
    virtual bool Unk_01(Request62a160* a_request);  // 01
};

class SaveThread_62a160
{
public:
    void Function62a160(Request62a160* a_request);
    void Function62a300(Request62a160* a_request);

    std::uint8_t unk00[0x40];  // 00
    std::uint32_t threadId;    // 40
    std::uint8_t unk44[0x10];  // 44
    std::uint32_t unk54;       // 54
    void* wakeUp;              // 58
    RequestQueue62a160 queue;  // 60
};
