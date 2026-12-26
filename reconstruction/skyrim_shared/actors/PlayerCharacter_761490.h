// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// PlayerCharacter::PlayerFlags, PlayerFlags::travelUseDoor, PlayerFlags::fastTraveling, PlayerFlags::overAutoAimTarget, PlayerFlags::showQuestItems, PlayerFlags::unk0_4, PlayerFlags::unk1_*, PlayerFlags::unk2_*, PlayerFlags::unk3_*, PlayerFlags::unk4_*, PlayerFlags::hasQueuedEquipAnim, PlayerFlags::escaping, PlayerFlags::forceQuestTargetRepath, PlayerFlags::sleeping, PlayerFlags::greetingPlayer, PlayerFlags::aiControlledToPos, PlayerFlags::aiControlledFromPos, PlayerFlags::aiControlledPackage, PlayerFlags::returnToLastKnownGoodPosition, PlayerFlags::isBeingChased, PlayerFlags::isInThirdPersonMode, PlayerFlags::target3DDistant, PlayerFlags::isInCombat, PlayerFlags::attemptedYieldInCurrentCombat, PlayerFlags::isLoading, PlayerFlags::shouldUpdateCrosshair, PlayerFlags::healthTutorialShown, PlayerFlags::magickaTutorialShown, PlayerFlags::staminaTutorialShown, PlayerFlags::goToJailQueued, PlayerFlags::isSprinting, PlayerFlags::isSungazing, PlayerFlags::dragonRideTargetLocked, PlayerFlags::everModded, PlayerFlags::servingJailTime, PlayerCharacter::playerFlags, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerFlags::unk5_5, PlayerFlags::unk5_6, PlayerFlags::unk5_7, PlayerFlags::unk6, PlayerCharacter::Function6d9250, PlayerCharacter::Function7513d0, PlayerCharacter::Function751460, PlayerCharacter::Function7514f0, PlayerCharacter::unk*, g_player3230778, g_actor31df300: GUESS(low)
// PlayerCharacter::UpdateControllerSprint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "Actor_785fe0.h"

// The player. Partial view: the event bases after the first base are left out.
class PlayerCharacter : public Character
{
public:
    struct PlayerFlags
    {
        bool travelUseDoor : 1;                    // 0:0
        bool fastTraveling : 1;                    // 0:1
        bool overAutoAimTarget : 1;                // 0:2
        bool showQuestItems : 1;                   // 0:3
        bool unk0_4 : 1;                           // 0:4
        bool hasQueuedEquipAnim : 1;               // 0:5
        bool escaping : 1;                         // 0:6
        bool forceQuestTargetRepath : 1;           // 0:7
        bool unk1_0 : 1;                           // 1:0
        bool unk1_1 : 1;                           // 1:1
        bool sleeping : 1;                         // 1:2
        bool unk1_3 : 1;                           // 1:3
        bool unk1_4 : 1;                           // 1:4
        bool unk1_5 : 1;                           // 1:5
        bool greetingPlayer : 1;                   // 1:6
        bool unk1_7 : 1;                           // 1:7
        bool unk2_0 : 1;                           // 2:0
        bool aiControlledToPos : 1;                // 2:1
        bool aiControlledFromPos : 1;              // 2:2
        bool aiControlledPackage : 1;              // 2:3
        bool returnToLastKnownGoodPosition : 1;    // 2:4
        bool isBeingChased : 1;                    // 2:5
        bool unk2_6 : 1;                           // 2:6
        bool unk2_7 : 1;                           // 2:7
        bool isInThirdPersonMode : 1;              // 3:0
        bool unk3_1 : 1;                           // 3:1
        bool unk3_2 : 1;                           // 3:2
        bool unk3_3 : 1;                           // 3:3
        bool target3DDistant : 1;                  // 3:4
        bool isInCombat : 1;                       // 3:5
        bool attemptedYieldInCurrentCombat : 1;    // 3:6
        bool unk3_7 : 1;                           // 3:7
        bool isLoading : 1;                        // 4:0
        bool shouldUpdateCrosshair : 1;            // 4:1
        bool unk4_2 : 1;                           // 4:2
        bool healthTutorialShown : 1;              // 4:3
        bool magickaTutorialShown : 1;             // 4:4
        bool staminaTutorialShown : 1;             // 4:5
        bool goToJailQueued : 1;                   // 4:6
        bool unk4_7 : 1;                           // 4:7
        bool isSprinting : 1;                      // 5:0
        bool isSungazing : 1;                      // 5:1
        bool dragonRideTargetLocked : 1;           // 5:2
        bool everModded : 1;                       // 5:3
        bool servingJailTime : 1;                  // 5:4
        bool unk5_5 : 1;                           // 5:5
        bool unk5_6 : 1;                           // 5:6
        bool unk5_7 : 1;                           // 5:7
        std::uint16_t unk6;                        // 6
    };
    static_assert(sizeof(PlayerFlags) == 0x8, "PlayerFlags size");

    void UpdateControllerSprint();  // compared: 0x761490

    std::int32_t Function6d9250();                // callee at 0x6d9250; guess: why no shout is possible now, 0 for no reason
    // guess: these three keep the list of bow shots: begin one, set the open ones' value, end one.
    void         Function7513d0();                // callee at 0x7513d0
    void         Function751460(float a_value);   // callee at 0x751460
    void         Function7514f0();                // callee at 0x7514f0

    std::uint64_t unk2B8[294];  // 2B8
    PlayerFlags   playerFlags;  // BE8
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778
extern Actor*           g_actor31df300;   // rva: 0x31df300
