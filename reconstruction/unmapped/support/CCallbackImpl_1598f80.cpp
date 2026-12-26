// Source exposure: binary-analysis (the pinned image listing and its run-time type information; its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1598f80 CCallbackImpl<1>::~CCallbackImpl
// CI hash: 0x1598f80 ??1?$CCallbackImpl@$00@@QEAA@XZ
// 0x1598fa0 CCallbackImpl<8>::~CCallbackImpl
// CI hash: 0x1598fa0 ??1?$CCallbackImpl@$07@@QEAA@XZ
#include "CCallbackImpl_1598f80.h"

// Takes the callback back, when it was registered.
template <int Size>
CCallbackImpl<Size>::~CCallbackImpl()
{
    if (unk08 & kRegistered) {
        SteamAPI_UnregisterCallback(this);
    }
}

template CCallbackImpl<1>::~CCallbackImpl();

template CCallbackImpl<8>::~CCallbackImpl();
