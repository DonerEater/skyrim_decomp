// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h
// Function204dd0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Mgr_204dd0;

struct SpinLock_204dd0
{
    std::uint32_t owner00;  // 00
    long          count04;  // 04
};

class FormBase_204dd0
{
public:
    virtual ~FormBase_204dd0();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class Target_204dd0 : public FormBase_204dd0, public BSHandleRefObject
{
};

struct QueueEntry_204dd0
{
    BSPointerHandle<Target_204dd0> handle00;  // 00
    std::uint32_t                  unk04;     // 04
    void*                          data08;    // 08
};

struct EntryArray_204dd0
{
    QueueEntry_204dd0* data00;      // 00
    std::uint32_t      capacity08;  // 08
    std::uint32_t      unk0C;       // 0C
    std::uint32_t      size10;      // 10
};

// noexcept: Win32 API import called inside the spin-lock guard destructor does not throw C++ exceptions
extern "C" __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId() noexcept;

extern SpinLock_204dd0   g_lock_204dd0;
extern EntryArray_204dd0 g_array_204dd0;

// noexcept: the target's exception data has no ip2state entry covering the spin-lock acquire call
void AcquireSpinLock_204dd0(SpinLock_204dd0* a_lock, std::uint32_t a_pauseAttempts) noexcept;
void ProcessEntry_204dd0(Mgr_204dd0* a_self, Target_204dd0* a_target, void* a_data, bool a_flag);

void Function204dd0(Mgr_204dd0* a_self);  // compared: 0x204dd0
