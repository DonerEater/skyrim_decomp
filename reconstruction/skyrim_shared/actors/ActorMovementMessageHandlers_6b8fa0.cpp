// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of unmapped/support/FreeFunction_6c24d0.h, unmapped/support/Function_6b8770.h and skyrim_shared/actors/Actor_6c4e20.h, labelled there; of which no text stands in this file; Fallout 4 sibling, only the locations that the origin check reports)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b8fa0 ActorMovementMessageHandlers::ActorMovementMessageHandlers
// CI hash: 0x6b8fa0 ??0ActorMovementMessageHandlers@@QEAA@XZ
// Adapted bodies: none
#include "ActorMovementMessageHandlers_6b8fa0.h"

// Builds the list and the table, then enters the handler of each kind of message.
ActorMovementMessageHandlers::ActorMovementMessageHandlers()
{
    Register<MovementMessageWarpToLocation>(&Actor::Function6a7fb0);
    Register<MovementMessageActivateDoor>(&Actor::Function6a81d0);
    Register<MovementMessageBlocked>(&Actor::Function6a8460);
    Register<MovementMessagePlayIdle>(&Actor::Function6a8490);
    Register<MovementMessageActorCollision>(&Actor::Function6a8620);
    Register<MovementMessageNewPath>(&Actor::Function6a88b0);
    Register<MovementMessagePathComplete>(&Actor::Function6a8d40);
    Register<MovementMessagePathFailed>(&Actor::Function6a9240);
    Register<MovementMessageFreezeDirection>(&Actor::Function6a92a0);
    Register<MovementMessageSetStaticPath>(&Actor::OnSetStaticPath);
    Register<MovementMessageMovementTypeChange>(&Actor::Function6a95a0);
    Register<MovementMessageJump>(&Actor::Function6a9600);
    Register<MovementMessageApproachingDoor>(&Actor::Function6a9700);
    Register<MovementMessageWarpToMultiple>(&Actor::OnWarpActorMultiple);
}
