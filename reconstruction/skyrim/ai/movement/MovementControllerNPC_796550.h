// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_8_o2.cpp:477
// MovementControllerNPC, MovementControllerAI, IMovementMessageInterface, IMovementMotionDrivenControl, IMovementSelectIdle, IMovementDirectControl, IMovementPlannerDirectControl, IAnimationSetCallbackFunctor, IMovementControllerRegisterInterface: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases and their order come from the run-time type information, the slot counts from the class tables; a slot nothing here calls is named Unk_NN
// MovementControllerNPC::SetMotionDriven, MovementControllerAI::ActivateSet, MovementControllerNPC::DoSetMotionDrivenControls, MovementControllerNPC::DoSetMotionDrivenControlsWithTweener, MovementControllerNPC::DoSetStaticPathing, MovementControllerNPC::DoSetPlannerDirectControl, MovementControllerActiveSetDescription: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); merged units compare these callees under other names, Function1214580, Function798570, Function7985d0 and Handle798880
// MovementControllerNPC::actor, MovementControllerNPC::movementType, MovementControllerNPC::flying, MovementControllerNPC::directControl, MovementControllerNPC::plannerDirectControl, MovementControllerNPC::setLoaded, MovementControllerNPC::fullSetLoaded, MovementControllerNPC::staticPath: GUESS(low); after the members the sibling body reads in the same order
// MovementControllerNPC::controlsDriven: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// MovementControllerAI::GetAgent, MovementHandler3350f88, MovementHandler3350f88::SetEnabled, a_enabled: GUESS(low); as in the merged units skyrim/ai/movement/MovementControllerNPC_798770.h and MovementControllerNPC_7985d0.h, which call the handler MovementHandler
// g_handlerKey3350f88: GUESS(low); the merged teardown unmapped/support/Obj17b71c0.cpp shows a pooled string, the merged unit MovementControllerNPC_7985d0.h calls it kClassType3350f88
// MovementControllerAI::FindRegistrant, IMovementControllerRegisterInterface::FindRegistrant: GUESS(low); Unk_03 in CommonLibSSE-NG and in the merged units
// MovementRegistrant, a_name, a_target: GUESS(low); as in the merged skyrim/ai/movement/MovementControllerAI_12134a0.h
// MovementRegistrant::FunctionSlot00: GUESS(low); as in the merged skyrim/ai/movement/MovementControllerNPC_798c30.h
// MovementControllerNPC::MovementType, kMotionDrivenFlying, kDirectControl, kPlannerDirectControl, kSmallSet, kSmallSetFlying, kUnk0E, MovementControllerNPC::ActivateSetFor, a_type, MovementControllerNPC::Function798900, MovementControllerNPC::Function798450, kMovementContext, a_setDescription: GUESS(low)
// g_flyingSet3242398, g_directControlSet3242378, g_plannerDirectControlSet3242370, g_smallFlyingSet3242338, g_smallSet3242340: GUESS(low); the third is g_message798770 in the merged unit MovementControllerNPC_798770.h
// every member named unkNNN: GUESS(low); named by offset
// AutoMemContext, Actor, IMovementInterface, BSIntrusiveRefCounted, MovementAgent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/AutoMemContext.h"
#include "../../../bsscript/Actor_6b6a90.h"
#include "../../../bsscript/Actor_6c5220.h"
#include "MovementPlannerAgentWarp_7aa3f0.h"

struct MovementControllerActiveSetDescription;

extern const BSFixedString g_handlerKey3350f88;  // data at 0x3350f88

extern const MovementControllerActiveSetDescription* g_flyingSet3242398;
extern const MovementControllerActiveSetDescription* g_directControlSet3242378;
extern const MovementControllerActiveSetDescription* g_plannerDirectControlSet3242370;
extern const MovementControllerActiveSetDescription* g_smallFlyingSet3242338;
extern const MovementControllerActiveSetDescription* g_smallSet3242340;

// What the controller keeps under a name.
class MovementRegistrant
{
public:
    virtual void FunctionSlot00();  // 00
};

// What stands under the name g_handlerKey3350f88. The image has a class MovementHandler that is something else.
class MovementHandler3350f88 : public MovementRegistrant
{
public:
    virtual void SetEnabled(std::uint32_t a_enabled);  // 01
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                                    // 00
    virtual bool                Unk_01(const BSFixedString& a_name, MovementRegistrant* a_target) = 0;  // 01
    virtual MovementRegistrant* Unk_02(const BSFixedString& a_name) = 0;                                // 02
    virtual MovementRegistrant* FindRegistrant(const BSFixedString& a_name) = 0;                        // 03
    virtual void                Unk_04() = 0;                                                           // 04
};

class MovementControllerAI : public IMovementControllerRegisterInterface, public BSIntrusiveRefCounted
{
public:
    bool                Unk_01(const BSFixedString& a_name, MovementRegistrant* a_target) override;  // 01
    MovementRegistrant* Unk_02(const BSFixedString& a_name) override;                                // 02
    MovementRegistrant* FindRegistrant(const BSFixedString& a_name) override;                        // 03
    void                Unk_04() override;                                                           // 04
    virtual MovementAgent* GetAgent();                               // 05
    virtual void           Unk_06();                                 // 06
    virtual void           Unk_07();                                 // 07
    virtual void           Unk_08();                                 // 08
    virtual void           Unk_09();                                 // 09

    bool ActivateSet(const MovementControllerActiveSetDescription& a_setDescription);  // compared callee: 0x1214580

    std::uint32_t unk00C;         // 00C
    std::uint64_t unk010[0x22];   // 010
};
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");

class IMovementMessageInterface : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
};

class IMovementMotionDrivenControl : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void SetMotionDriven() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
};

class IMovementSelectIdle : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
};

class IMovementDirectControl : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
};

class IMovementPlannerDirectControl : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
};

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor();  // 00
    virtual void Unk_01() = 0;                // 01
};

class MovementControllerNPC :
    public MovementControllerAI,
    public IMovementMessageInterface,
    public IMovementMotionDrivenControl,
    public IMovementSelectIdle,
    public IMovementDirectControl,
    public IMovementPlannerDirectControl,
    public IAnimationSetCallbackFunctor
{
public:
    // The control the controller is under; the values are the ones the image stores.
    enum class MovementType : std::uint32_t
    {
        kMotionDrivenFlying = 3,
        kDirectControl = 7,
        kPlannerDirectControl = 8,
        kSmallSet = 10,
        kSmallSetFlying = 11,
        kUnk0E = 14
    };

    void SetMotionDriven() override;  // interface at 128, 04; compared: 0x796550

    void DoSetMotionDrivenControls();             // compared callee: 0x798570
    void DoSetMotionDrivenControlsWithTweener();  // compared callee: 0x7985d0
    void DoSetStaticPathing();                    // compared callee: 0x798880
    void Function798900();                        // compared callee: 0x798900
    void Function798450();                        // compared callee: 0x798450

    // Goes over to a state when the set that belongs to it can be activated.
    void ActivateSetFor(MovementType a_type, const MovementControllerActiveSetDescription& a_setDescription)
    {
        if (ActivateSet(a_setDescription)) {
            movementType = a_type;
        }
    }

    // Hands control to the planner when its set can be activated; first switches the handler on or off by whether the
    // agent is blocked, unless the state is already 0E.
    void DoSetPlannerDirectControl()
    {
        if (ActivateSet(*g_plannerDirectControlSet3242370)) {
            const bool blocked = GetAgent()->IsBlocked();
            if (movementType != MovementType::kUnk0E) {
                MovementHandler3350f88* const handler = static_cast<MovementHandler3350f88*>(FindRegistrant(g_handlerKey3350f88));
                if (handler) {
                    handler->SetEnabled(blocked ? 0 : 1);
                }
            }
            movementType = MovementType::kPlannerDirectControl;
        }
    }

    std::uint64_t unk150[0xD];           // 150
    Actor*        actor;                 // 1B8
    MovementType  movementType;          // 1C0
    bool          flying;                // 1C4
    bool          controlsDriven;        // 1C5
    bool          directControl;         // 1C6
    bool          plannerDirectControl;  // 1C7
    bool          setLoaded;             // 1C8
    bool          fullSetLoaded;         // 1C9
    bool          staticPath;            // 1CA
    bool          unk1CB;                // 1CB
    std::uint32_t unk1CC;                // 1CC
};
static_assert(offsetof(MovementControllerNPC, movementType) == 0x1C0, "MovementControllerNPC::movementType offset");
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "MovementControllerNPC size");
