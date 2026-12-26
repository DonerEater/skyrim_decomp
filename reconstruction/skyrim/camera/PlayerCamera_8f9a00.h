// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, TESCamera, TESCameraState, currentState, cameraStates, allowAutoVanityMode, SetState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function8f9a00, Function8f9140, Function8fc8a0, g_flag20ba3f0, g_playerCamera31a5478, pad00, pad08, pad30, pad38, pad120, pad161, unk4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState
{
public:
    std::uint8_t pad00[0x4C];  // 00
    std::uint8_t unk4C;        // 4C
};
static_assert(offsetof(TESCameraState, unk4C) == 0x4C, "unk4C offset");

class PlayerCamera;

extern bool g_flag20ba3f0;  // rva: 0x20ba3f0
extern PlayerCamera* g_playerCamera31a5478;  // rva: 0x31a5478

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    void SetState(TESCameraState* a_state);  // 0x558f90

    std::uint8_t    pad08[0x20];   // 08
    TESCameraState* currentState;  // 28
    std::uint8_t    pad30[0x08];   // 30
};
static_assert(offsetof(TESCamera, currentState) == 0x28, "currentState offset");
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    TESCameraState* Function8fc8a0();  // 0x8fc8a0
    void Function8f9140(bool a_allow)
    {
        if (a_allow && !g_flag20ba3f0) {
            allowAutoVanityMode = true;
        } else {
            allowAutoVanityMode = false;
        }
    }
    void Function8f9a00();  // compared: 0x8f9a00

    std::uint8_t    pad38[0x80];       // 38
    TESCameraState* cameraStates[13];  // B8 (index 7 = F0)
    std::uint8_t    pad120[0x40];      // 120
    bool            allowAutoVanityMode;  // 160
    std::uint8_t    pad161[0x07];      // 161
};
static_assert(offsetof(PlayerCamera, cameraStates[7]) == 0xF0, "cameraStates[7] offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "allowAutoVanityMode offset");
static_assert(sizeof(PlayerCamera) == 0x168, "PlayerCamera size");
