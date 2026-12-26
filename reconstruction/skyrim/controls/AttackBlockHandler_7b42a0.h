// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_140f40000_b_f2.cpp:154 and f4blk_140f40000_8_f2.cpp:513; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_b_f2.cpp:154
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_8_f2.cpp:513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// AttackBlockHandler::HandleRightAttackEvent, AttackBlockHandler::HandleMagicEvent, AttackBlockHandler::HandlePowerAttacks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackBlockHandler::eCheckForPowerAttack, AttackBlockHandler::uiNumPowerAttacks, AttackBlockHandler::pInitialDelay, AttackBlockHandler::pSubsequentDelay, POWER_ATTACK_STATE, PAS_NONE, PAS_RIGHT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ButtonEvent::QJustPressed, ButtonEvent::QHeldDown, ButtonEvent::QReleased: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackBlockHandler, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, InputEvent::~InputEvent, HasIDCode, QUserEvent, device, eventType, next, IDEvent, userEvent, idCode, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_source, a_heldSecs: GUESS(low)
// g_powerAttackInitialDelay20b8350, g_powerAttackSubsequentDelay20b8368, g_powerBashInitialDelay20b8380, g_powerBashSubsequentDelay20b8398, unk*, Slot*: GUESS(low)
// Adapted bodies: ButtonEvent::QJustPressed, QHeldDown and QReleased, after f4blk_140f40000_b_f2.cpp
// PlayerInputHandler, PlayerInputHandler::CanProcess, inputEventHandlingEnabled, HeldStateHandler, heldStateActive, triggerReleaseEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// AttackBlockHandler::string*: GUESS(low); as in the merged AttackBlockHandler_7b19c0.h, which also has the size of the class
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/PlayerCharacter_761490.h"
#include "PlayerControls_761490.h"

class Setting;

class InputEvent
{
public:
    virtual ~InputEvent();                           // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

// A button and how long it has been down.
class ButtonEvent : public IDEvent
{
public:
    // Pressed in this frame.
    bool QJustPressed() const { return value != 0.0f && heldDownSecs == 0.0f; }
    // Still pressed.
    bool QHeldDown() const { return value != 0.0f && heldDownSecs >= 0.0f; }
    // Let go in this frame.
    bool QReleased() const { return value == 0.0f && heldDownSecs >= 0.0f; }

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");
extern Setting          g_powerAttackInitialDelay20b8350;      // data at 0x20b8350
extern Setting          g_powerAttackSubsequentDelay20b8368;   // data at 0x20b8368
extern Setting          g_powerBashInitialDelay20b8380;        // data at 0x20b8380
extern Setting          g_powerBashSubsequentDelay20b8398;     // data at 0x20b8398

// One kind of input that the player's controls pass on.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                     // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;  // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06

    bool          inputEventHandlingEnabled;  // 08
    std::uint8_t  unk09;                      // 09
    std::uint16_t unk0A;                      // 0A
    std::uint32_t unk0C;                      // 0C
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

// Input from a button that may be held.
class HeldStateHandler : public PlayerInputHandler
{
public:
    ~HeldStateHandler() override;  // 00
    virtual void Slot07();         // 07
    virtual void Slot08();         // 08

    bool          heldStateActive;      // 10
    bool          triggerReleaseEvent;  // 11
    std::uint16_t unk12;                // 12
    std::uint32_t unk14;                // 14
};
static_assert(sizeof(HeldStateHandler) == 0x18, "HeldStateHandler size");

// Turns the attack buttons into attacks, blocks and spells.
struct AttackBlockHandler : public HeldStateHandler
{
    ~AttackBlockHandler() override;                // 00
    bool CanProcess(InputEvent* a_event) override;  // 01
    void Slot02() override;                        // 02
    void Slot06() override;                        // 06
    void Slot07() override;                        // 07
    void Slot08() override;                        // 08

    // Which hand's button may turn into a power attack when it is held.
    enum POWER_ATTACK_STATE : std::uint32_t
    {
        PAS_NONE = 0,
        PAS_RIGHT = 2
    };

    void HandleRightAttackEvent(const ButtonEvent* a_event);  // compared: 0x7b42a0

    void HandleMagicEvent(const ButtonEvent* a_event, MagicSystem::CastingSource a_source);  // callee at 0x7b3fe0
    void HandlePowerAttacks(float a_heldSecs);                                               // callee at 0x7b41f0

    BSFixedString      string18;              // 18
    BSFixedString      string20;              // 20
    BSFixedString      string28;              // 28
    BSFixedString      string30;              // 30
    BSFixedString      string38;              // 38
    BSFixedString      string40;              // 40
    BSFixedString      string48;              // 48
    BSFixedString      string50;              // 50
    std::uint64_t      unk58;                 // 58
    BSFixedString      string60;              // 60
    std::uint64_t      unk68[4];              // 68
    BSFixedString      string88;              // 88
    std::uint64_t      unk90;                 // 90
    std::uint32_t      unk98;                 // 98
    POWER_ATTACK_STATE eCheckForPowerAttack;  // 9C
    std::uint32_t      uiNumPowerAttacks;     // A0
    std::uint32_t      unkA4;                 // A4
    const Setting*     pInitialDelay;         // A8
    const Setting*     pSubsequentDelay;      // B0
    std::uint64_t      unkB8;                 // B8
};
static_assert(sizeof(AttackBlockHandler) == 0xC0, "AttackBlockHandler size");
static_assert(offsetof(AttackBlockHandler, eCheckForPowerAttack) == 0x9C, "AttackBlockHandler::eCheckForPowerAttack offset");
static_assert(offsetof(AttackBlockHandler, pInitialDelay) == 0xA8, "AttackBlockHandler::pInitialDelay offset");
