// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// CombatPath_8d91d0, CombatPath_8d91d0::Stop, CombatPath_8d91d0::GetOwner, CombatPath_8d91d0::actorHandle, CombatPath_8d91d0::state, CombatPath_8d91d0::kFirstActive, CombatPath_8d91d0::kLastActive, CombatPath_8d91d0::kStopped, actor: STANDIN GUESS(low); a partial view of the path object, slot 05 is the first slot after the CombatObject ones
// PathOwner_8d91d0, PathOwner_8d91d0::unk00, PathOwner_8d91d0::deltaSource, DeltaSource_8d91d0, DeltaSource_8d91d0::vslot00 to vslot02, DeltaSource_8d91d0::GetDelta: STANDIN GUESS(low)
// StopMoving_6a6050, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there StopMoving
// Actor_8d91d0, ActorBase_8d91d0, ActorBase_8d91d0::unk08, Actor_8d91d0::GetMovementController_6a51b0, MovementController_8d91d0, MovementController_8d91d0::vslot00 to vslot09, MovementController_8d91d0::Reset, a_flag: STANDIN GUESS(low)
// HandleManager18ff80: from skyrim_shared/saveload/HandleManager18ff80_442be0.h, labelled there
// CombatObject: from skyrim/ai/combat/CombatObject.h, labelled there
// BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatObject.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

class MovementController_8d91d0
{
public:
    virtual ~MovementController_8d91d0();  // 00
    virtual void vslot01();                // 01
    virtual void vslot02();                // 02
    virtual void vslot03();                // 03
    virtual void vslot04();                // 04
    virtual void vslot05();                // 05
    virtual void vslot06();                // 06
    virtual void vslot07();                // 07
    virtual void vslot08();                // 08
    virtual void vslot09();                // 09
    virtual void Reset(bool a_flag);       // 0A
};

class ActorBase_8d91d0
{
public:
    virtual ~ActorBase_8d91d0();  // 00

    std::uint8_t unk08[0x18];  // 08
};

// An actor whose handle-count base sits at +0x20.
class Actor_8d91d0 : public ActorBase_8d91d0, public BSHandleRefObject
{
public:
    void StopMoving_6a6050(float a_delta);                                     // callee: 0x6a6050
    MovementController_8d91d0* const& GetMovementController_6a51b0() const;    // callee: 0x6a51b0
};

class DeltaSource_8d91d0
{
public:
    virtual ~DeltaSource_8d91d0();  // 00
    virtual void vslot01();         // 01
    virtual void vslot02();         // 02
    virtual float GetDelta();       // 03
};

struct PathOwner_8d91d0
{
    std::uint8_t        unk00[0xF8];  // 00
    DeltaSource_8d91d0* deltaSource;  // F8
};
static_assert(offsetof(PathOwner_8d91d0, deltaSource) == 0xF8, "PathOwner_8d91d0::deltaSource offset");

class CombatPath_8d91d0 : public CombatObject
{
public:
    static constexpr std::uint32_t kFirstActive = 1;  // the active states run from here
    static constexpr std::uint32_t kLastActive = 3;   // to here
    static constexpr std::uint32_t kStopped = 4;

    virtual PathOwner_8d91d0* GetOwner();  // 05

    void Stop();  // compared: 0x8d91d0

    BSPointerHandle<Actor_8d91d0> actorHandle;  // 10
    std::uint32_t                 state;        // 14
};
static_assert(offsetof(CombatPath_8d91d0, state) == 0x14, "CombatPath_8d91d0::state offset");
