// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_a_f2.cpp:489
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_8_f2.cpp:513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_b_f2.cpp:102
// AttackBlockHandler::HandleLeftAttackEvent, AttackBlockHandler::HandleMagicEvent, AttackBlockHandler::HandlePowerAttacks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackBlockHandler::eCheckForPowerAttack, AttackBlockHandler::uiNumPowerAttacks, AttackBlockHandler::pInitialDelay, AttackBlockHandler::pSubsequentDelay, POWER_ATTACK_STATE, PAS_NONE, PAS_LEFT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ButtonEvent::QJustPressed, ButtonEvent::QHeldDown, ButtonEvent::QReleased, ActionInput: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackBlockHandler, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::kLeftHand, DEFAULT_OBJECT, kActionLeftAttack, kActionLeftRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_event, a_source, a_heldSecs, kPriority2, g_powerAttackInitialDelay20b8350, g_powerAttackSubsequentDelay20b8368, unk*: GUESS(low)
// Adapted bodies: ButtonEvent::QJustPressed, QHeldDown and QReleased, after f4blk_140f40000_b_f2.cpp:102.
// From the included headers, labelled there: MagicSystem, Actor, PlayerCharacter (skyrim_shared/refs/TESObjectREFR_6b2000.h); PlayerControls (skyrim/controls/PlayerControls_8f57c0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/controls/PlayerControls_8f57c0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

enum DEFAULT_OBJECT : std::uint32_t
{
    kActionLeftAttack = 45,
    kActionLeftRelease = 47
};

namespace ActionInput
{
    enum ACTIONPRIORITY : std::int32_t
    {
        kPriority2 = 2
    };
}

// Partial view: a button and how long it has been down. Its base stands in the unnamed bytes.
class ButtonEvent
{
public:
    // Pressed in this frame.
    bool QJustPressed() const { return value != 0.0f && heldDownSecs == 0.0f; }
    // Still pressed.
    bool QHeldDown() const { return value != 0.0f && heldDownSecs >= 0.0f; }
    // Let go in this frame.
    bool QReleased() const { return value == 0.0f && heldDownSecs >= 0.0f; }

    std::uint8_t unk00[0x28];   // 00
    float        value;         // 28
    float        heldDownSecs;  // 2C
};

class Setting;

extern Setting          g_powerAttackInitialDelay20b8350;      // data at 0x20b8350
extern Setting          g_powerAttackSubsequentDelay20b8368;  // data at 0x20b8368

// Partial view: turns the attack buttons into attacks, blocks and spells. Its base stands in the unnamed bytes.
struct AttackBlockHandler
{
    // Which hand's button may turn into a power attack when it is held.
    enum POWER_ATTACK_STATE : std::uint32_t
    {
        PAS_NONE = 0,
        PAS_LEFT = 1
    };

    void HandleLeftAttackEvent(const ButtonEvent* a_event);  // compared: 0x7b3c80

    void HandleMagicEvent(const ButtonEvent* a_event, MagicSystem::CastingSource a_source);  // callee at 0x7b3fe0
    void HandlePowerAttacks(float a_heldSecs);                                               // callee at 0x7b41f0

    std::uint8_t       unk00[0x9C];           // 00
    POWER_ATTACK_STATE eCheckForPowerAttack;  // 9C
    std::uint32_t      uiNumPowerAttacks;     // A0
    std::uint32_t      unkA4;                 // A4
    const Setting*     pInitialDelay;         // A8
    const Setting*     pSubsequentDelay;      // B0
};
static_assert(offsetof(AttackBlockHandler, eCheckForPowerAttack) == 0x9C, "AttackBlockHandler::eCheckForPowerAttack offset");
static_assert(offsetof(AttackBlockHandler, pInitialDelay) == 0xA8, "AttackBlockHandler::pInitialDelay offset");
