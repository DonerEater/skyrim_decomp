// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; a Fallout 3 sibling source is named only for a resemblance the origin check found, and was not opened; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BleedoutCameraState, PlayerCamera, Actor, TESObjectREFR, NiAVObject: EXE_RTTI
// NiPoint3, BleedoutCameraState::camera, BleedoutCameraState::animatedBone, TESObjectREFR::Get3D, NiAVObject::worldTranslate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, NiPointer: from the merged header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// PlayerCamera::Function8fb240, Actor::Function687450: the names of the merged headers skyrim/camera/PlayerCamera_8f8c70.h and skyrim_shared/actors/Actor_687450.h
// BleedoutCameraState::Function8f4370, SlotBlock_8f4370, SlotBlock_8f4370::Slot, SlotTag_8f4370, TESForm::unk08, TESForm::Slots, NiAVObject::unk00, BleedoutCameraState::unk00, BleedoutCameraState::unk18, a_position, a_target, a_rhs: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class NiPoint3
{
public:
    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiAVObject
{
public:
    std::uint8_t unk00[0xA0];     // 00
    NiPoint3     worldTranslate;  // A0
};
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "NiAVObject::worldTranslate offset");

template <int N>
struct SlotTag_8f4370
{
};

// N + 1 virtual functions in a row that nothing here calls.
template <int N>
class SlotBlock_8f4370 : public SlotBlock_8f4370<N - 1>
{
public:
    virtual void Slot(SlotTag_8f4370<N>);
};

template <>
class SlotBlock_8f4370<0>
{
public:
    virtual void Slot(SlotTag_8f4370<0>);  // 00
};

class TESForm : public SlotBlock_8f4370<0x6E>
{
public:
    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The slots of the form and the reference before this one are in the block above.
    virtual NiAVObject* Get3D(bool a_firstPerson) const;  // 6F
};

class Actor : public TESObjectREFR
{
public:
    float Function687450();  // callee at 0x687450
};

class PlayerCamera
{
public:
    // Finds the actor the camera follows; returns whether there is one.
    bool Function8fb240(NiPointer<Actor>& a_target);  // callee at 0x8fb240
};

class BleedoutCameraState
{
public:
    void Function8f4370(NiPoint3& a_position);  // compared: 0x8f4370

    std::uint8_t  unk00[0x10];   // 000
    PlayerCamera* camera;        // 010
    std::uint8_t  unk18[0x108];  // 018
    NiAVObject*   animatedBone;  // 120
};
static_assert(offsetof(BleedoutCameraState, camera) == 0x10, "BleedoutCameraState::camera offset");
static_assert(offsetof(BleedoutCameraState, animatedBone) == 0x120, "BleedoutCameraState::animatedBone offset");
