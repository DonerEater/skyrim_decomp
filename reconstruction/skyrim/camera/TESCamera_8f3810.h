// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the image's run-time type information; the pinned image listing).
// Code origin: declarations only; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_5_f5.cpp:187
// TESCameraState: EXE_RTTI
// PlayerCamera, BSTSingletonSDM: STANDIN EXE_RTTI; partial views
// TESCameraState::Begin, ::End, ::Update, ::GetRotation, ::GetTranslation, ::SaveGame, ::LoadGame, ::Revert, a_nextState, a_rotation, a_translation, a_buf, camera, id, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera, TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged header skyrim/camera/TESCamera.h
// SetCameraRoot, TESCamera::Update, a_root, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled, worldFOV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); counted pointers are written as plain ones
// StopTweenMenuMode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCamera::Function8fa5d0, a_position, a_unk, a_out, TESCamera::unk31, ::unk32, ::unk34, TESCameraState::unk0C, ::unk1C, PlayerCamera::unk038, ::unk138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_122f8f0.h"
#include "gamebryo/nimain/NiNode_14e5f60.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESCameraState;

class TESCamera
{
public:
    virtual ~TESCamera();                                  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();                                 // 02

    bool GetNode(NiPointer<NiNode>& a_out);  // callee at 0x558e10

    float           rotationInput[2];     // 08
    float           translationInput[3];  // 10
    float           zoomInput;            // 1C
    NiNode*         cameraRoot;           // 20
    TESCameraState* currentState;         // 28
    bool            enabled;              // 30
    std::uint8_t    unk31;                // 31
    std::uint16_t   unk32;                // 32
    std::uint32_t   unk34;                // 34
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// An empty base that marks a class with one instance.
template <class T>
class BSTSingletonSDM
{
};

class PlayerCamera : public TESCamera, public BSTSingletonSDM<PlayerCamera>
{
public:
    void StopTweenMenuMode();                                // callee at 0x8f9a00
    void Function8fa5d0(NiPoint3& a_position, void* a_unk);  // callee at 0x8fa5d0

    std::uint64_t unk038[32];  // 038
    std::uint32_t unk138;      // 138
    float         worldFOV;    // 13C
};
static_assert(offsetof(PlayerCamera, worldFOV) == 0x13C, "PlayerCamera::worldFOV offset");

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    std::uint32_t unk0C;   // 0C
    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");
