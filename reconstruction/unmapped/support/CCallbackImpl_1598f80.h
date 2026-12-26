// Source exposure: binary-analysis (the pinned image listing and its run-time type information; its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CCallbackBase, CCallbackImpl: EXE_RTTI STANDIN; partial
// Unk_00, Unk_01, Unk_02, unk08, a_callback, Size, kRegistered: GUESS(low)
// SteamAPI_UnregisterCallback: OBSERVED; imports of the image
#pragma once

#include <cstdint>

class CCallbackBase
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02

    static constexpr std::uint8_t kRegistered = 1;  // guess: set while the callback is registered

    std::uint8_t unk08;  // 08
};

extern "C" __declspec(dllimport) void __cdecl SteamAPI_UnregisterCallback(CCallbackBase* a_callback);

template <int Size>
class CCallbackImpl : public CCallbackBase
{
public:
    ~CCallbackImpl();
};
