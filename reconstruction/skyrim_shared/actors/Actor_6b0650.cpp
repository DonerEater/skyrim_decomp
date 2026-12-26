// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; declarations of Actor_6b0650.h, bscore/BSTArray_3aa130.h, bsinput/Owner1544f0.h, gamebryo/nianimation/ActorTurnDeltaChannel_6c0980.h, gamebryo/nianimation/BSTAnimationGraphDataChannel_6c0700.h, gamebryo/nianimation/BSAnimationGraphChannel.h, unmapped/support/FreeFunction_549640.h and Actor_675bf0.h, labelled there; Fallout 4 sibling, only the locations that the origin check reports).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x6b0650 Actor::CreateAnimationChannels
// CI hash: 0x6b0650 ?CreateAnimationChannels@Actor@@UEAA_NAEAV?$BSScrapArray@V?$BSTSmartPointer@VBSAnimationGraphChannel@@@@@@@Z
// Adapted bodies: none.
#include "Actor_6b0650.h"

// Adds the channels that feed an actor's movement and pose to its animation graph.
bool Actor::CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels)
{
    a_channels.reserve(32);
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorSpeedChannel>(Owner1544f0::Function1544f0()->QSpeed(), this, 0.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorTargetSpeedChannel>(kText_191c3b8, this, 0.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorPitchChannel>(kText_191c3c4, this, 0.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorRollChannel>(kText_191c3cc, this, 0.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorDirectionChannel>(Owner1544f0::Function1544f0()->QDirection(), this, 0.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorTurnDeltaChannel>(Owner1544f0::Function1544f0()->QTurnDelta(), this, 0.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorPitchDeltaChannel>(kText_191c3d8, this, 0.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorWeaponSpeedChannel>(Owner1544f0::Function1544f0()->QWeaponSpeedMult(), this, 1.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorLeftWeaponSpeedChannel>(Owner1544f0::Function1544f0()->QLeftWeaponSpeedMult(), this, 1.0f));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, std::int32_t, ActorWantBlockChannel>(kText_191c3e8, this, 0));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, bool, ActorLookAtChannel>(kText_191c3f8, this, false));
    a_channels.Add(new BSTAnimationGraphDataChannel<Actor, float, ActorTimeDeltaChannel>(kText_191c408, this, 0.0f));
    return true;
}
