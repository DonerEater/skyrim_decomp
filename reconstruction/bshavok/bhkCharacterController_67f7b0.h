// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations, except the two small helpers, which are original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1152 (names only; CC0-1.0)
// bhkCharacterController: EXE_RTTI; the slot count is that of its virtual table
// bhkCharacterController::GetCollisionFilterInfo, bhkCharacterController::flags, wantState, waterHeight, hkpCharacterStateType, hkpCharacterStateType::kOnGround, hkpCharacterStateType::kSwimming, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQuaternion, vec: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::SetWorld, bhkCharacterController::SetSceneObject, bhkCharacterController::SetPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named there at the same steps
// bhkCharacterController::GetWorldImpl: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkCharacterController.h
// bhkCharacterController::Function1066290, bhkCharacterController::GetSceneObject, bhkCharacterController::GetFilter, havokObject, filter, a_filter, a_position, a_world, a_object, a_arg1, unk068, unk220, Unk_02 to Unk_13: GUESS(low)
// NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; BSTEventSource: from leaves/BSTEventSource.h; CFilter, hkpWorldObject, Function1048140, bhkWorld: from bshavok/bhkWorld_bd3a00.h; hkVector4: from bshavok/hkVector4.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkWorld_bd3a00.h"
#include "bshavok/hkVector4.h"
#include "leaves/BSTEventSource.h"

struct bhkCharacterMoveFinishEvent;

struct hkQuaternion
{
    hkVector4 vec;  // 00
};
static_assert(sizeof(hkQuaternion) == 0x10, "hkQuaternion size");

enum class hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0,
    kSwimming = 5
};

// Moves an actor through the physics world.
class bhkCharacterController :
    public NiRefObject,                                 // 000
    public BSTEventSource<bhkCharacterMoveFinishEvent>  // 010
{
public:
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void GetCollisionFilterInfo(CFilter& a_filter) const;  // 08
    virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E();
    virtual bhkWorld* GetWorldImpl() const;  // 0F
    virtual hkpWorldObject* Unk_10() const;  // 10, the object of the physics library the controller moves
    virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13();

    void Function1066290(const hkQuaternion& a_arg1);  // callee at 0x1066290
    void SetPosition(const NiPoint3& a_position);      // callee at 0x6c2c50
    void SetWorld(bhkWorld* a_world);                  // callee at 0x1064570
    void SetSceneObject(NiAVObject* a_object);         // callee at 0x1064ae0

    // The controller's collision filter.
    CFilter GetFilter() const
    {
        CFilter filter;
        GetCollisionFilterInfo(filter);
        return filter;
    }

    // The scene object the controller moves.
    NiAVObject* GetSceneObject() const
    {
        // NOTE: original: no check that there is a physics object
        hkpWorldObject* const havokObject = Unk_10();
        return Function1048140(havokObject, 0);
    }

    std::uint64_t         unk068[54];   // 068
    std::uint32_t         flags;        // 218
    hkpCharacterStateType wantState;    // 21C
    std::uint64_t         unk220[3];    // 220
    float                 waterHeight;  // 238
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(offsetof(bhkCharacterController, wantState) == 0x21C, "bhkCharacterController::wantState offset");
static_assert(offsetof(bhkCharacterController, waterHeight) == 0x238, "bhkCharacterController::waterHeight offset");
