// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function5c7100, Base00_5c7100, Actor_5c7100, HandleManager18ff80_5c7100, ActorPointer_5c7100, Player_5c7100, Effect_5c7100, g_player_5c7100, g_minVal_5c7100, g_rate_5c7100, GetSmartPointer, DestroySprings_754110, Start_753580, CheckReady_5c7790, Dispel_5bb3b0, UpdateBase1_5bd8f0, UpdateBase2_5e73c0, value_type, unk08, unk00, field8E0, targetHandleA0, stateA4, flagA8, flagA9, a_handle, a_out, a_force, a_delta, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Base00_5c7100
{
public:
    virtual ~Base00_5c7100();  // +0x00

    std::uint64_t unk08[3];  // 08..1F
};
static_assert(sizeof(Base00_5c7100) == 0x20, "Base00_5c7100 size");

class Actor_5c7100 : public Base00_5c7100, public BSHandleRefObject
{
};
static_assert(offsetof(Actor_5c7100, refCount) == 0x28, "Actor_5c7100::refCount offset");

template <class T>
class HandleManager18ff80_5c7100
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from callers
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer_5c7100 = BSPointerHandleSmartPointer<HandleManager18ff80_5c7100<Actor_5c7100>>;

struct Player_5c7100
{
    void DestroySprings_754110();  // callee at 0x754110
    void Start_753580();           // callee at 0x753580

    std::uint8_t unk00[0x8E0];  // 000..8DF
    float        field8E0;      // 8E0
};
static_assert(offsetof(Player_5c7100, field8E0) == 0x8E0, "Player_5c7100::field8E0 offset");

extern Player_5c7100* g_player_5c7100;  // data at 0x3230778
extern float          g_minVal_5c7100;  // data at 0x20ab3f0
extern float          g_rate_5c7100;    // data at 0x20ab408

struct Effect_5c7100
{
    bool CheckReady_5c7790();                // callee at 0x5c7790
    void Dispel_5bb3b0(bool a_force);        // callee at 0x5bb3b0
    void UpdateBase1_5bd8f0(float a_delta);  // callee at 0x5bd8f0
    void UpdateBase2_5e73c0(float a_delta);  // callee at 0x5e73c0

    std::uint8_t                  unk00[0xA0];     // 00..9F
    BSPointerHandle<Actor_5c7100> targetHandleA0;  // A0
    std::uint32_t                 stateA4;         // A4
    bool                          flagA8;          // A8
    bool                          flagA9;          // A9
};
static_assert(offsetof(Effect_5c7100, targetHandleA0) == 0xA0, "Effect_5c7100::targetHandleA0 offset");
static_assert(offsetof(Effect_5c7100, stateA4) == 0xA4, "Effect_5c7100::stateA4 offset");
static_assert(offsetof(Effect_5c7100, flagA8) == 0xA8, "Effect_5c7100::flagA8 offset");
static_assert(offsetof(Effect_5c7100, flagA9) == 0xA9, "Effect_5c7100::flagA9 offset");

void Function5c7100(Effect_5c7100* a_self, float a_delta);  // compared: 0x5c7100
