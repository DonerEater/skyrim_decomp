// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information).
// Code origin: declarations; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_2_f4_mbsfixedstring-bsintrusiverefcounted.cpp:248
// The base lists are those of the image's run-time type information.
// PlayerControls, PlayerControls::data, attackBlockHandler, notifyingHandlers, PlayerInputHandler, inputEventHandlingEnabled, HeldStateHandler, a_flag, AttackBlockHandler, InputEvent, MenuOpenCloseEvent, MenuModeChangeEvent, TESFurnitureEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetHeldStateActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG and the merged unit skyrim/controls/AttackBlockHandler_7b4e20.h list it at slot 06; the class tables of the image hold that function at slot 08, where the call goes
// PlayerControlsData, moveInputVec, lookInputVec, prevMoveVec, prevLookVec, autoMove, running, unk26, fovSlideMode, povScriptMode, povBeastMode, unk2A, unk2B, remapMode, unk2D, unk2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoAction, ActionInput, ACTIONPRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: that the callee is this function
// DEFAULT_OBJECT, kActionLeftRelease, kActionRightInterrupt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; with the parameters of the type information
// T, Buffer: GUESS(low)
// g_playerControls31a5698: GUESS(low); the name of several merged units
// Function7aea30, Function7af580, Function7afb40, kPriority2, a_action, a_priority, a_handler, Unk01 to Unk07, unk20, unk54, unk1C0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class InputEvent;
class MenuOpenCloseEvent;
struct MenuModeChangeEvent;
struct TESFurnitureEvent;

enum class DEFAULT_OBJECT : std::int32_t
{
    kActionLeftRelease = 47,
    kActionRightInterrupt = 52
};

namespace ActionInput
{
    enum ACTIONPRIORITY : std::int32_t
    {
        kPriority2 = 2
    };
}

// Something that receives the player's input.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

// A handler that acts for as long as a button is held.
class HeldStateHandler : public PlayerInputHandler
{
public:
    virtual void Unk07();  // 07
    virtual void SetHeldStateActive(bool a_flag);  // 08
};

struct AttackBlockHandler : public HeldStateHandler
{
};

// The state of the player's input.
struct PlayerControlsData
{
    NiPoint2      moveInputVec;   // 00
    NiPoint2      lookInputVec;   // 08
    NiPoint2      prevMoveVec;    // 10
    NiPoint2      prevLookVec;    // 18
    std::uint32_t unk20;          // 20
    bool          autoMove;       // 24
    bool          running;        // 25
    std::uint8_t  unk26;          // 26
    bool          fovSlideMode;   // 27
    bool          povScriptMode;  // 28
    bool          povBeastMode;   // 29
    std::uint8_t  unk2A;          // 2A
    std::uint8_t  unk2B;          // 2B
    bool          remapMode;      // 2C
    std::uint8_t  unk2D;          // 2D
    std::uint16_t unk2E;          // 2E
};
static_assert(sizeof(PlayerControlsData) == 0x30, "PlayerControlsData size");

// Where a class with a single object keeps that object; no members.
struct BSTSingletonSDMOpStaticBuffer;

template <class T, class Buffer>
struct BSTSingletonSDM
{
};

// Hands the player's input to its handlers.
class PlayerControls :
    public BSTEventSink<InputEvent*>,          // 000
    public BSTEventSink<MenuOpenCloseEvent>,   // 008
    public BSTEventSink<MenuModeChangeEvent>,  // 010
    public BSTSingletonSDM<PlayerControls, BSTSingletonSDMOpStaticBuffer>,  // 020
    public BSTEventSink<TESFurnitureEvent>     // 018
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440
    void Function7aea30();                                                         // the function at 0x7aea30
    void Function7af580(PlayerInputHandler* a_handler);                            // callee at 0x7af580
    void Function7afb40();                                                         // the function at 0x7afb40

    std::uint32_t       unk20;               // 020
    PlayerControlsData  data;                // 024
    std::uint8_t        unk54[0x164];        // 054
    AttackBlockHandler* attackBlockHandler;  // 1B8
    std::uint8_t        unk1C0[0x18];        // 1C0
    bool                notifyingHandlers;   // 1D8
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, attackBlockHandler) == 0x1B8, "PlayerControls::attackBlockHandler offset");
static_assert(offsetof(PlayerControls, notifyingHandlers) == 0x1D8, "PlayerControls::notifyingHandlers offset");

extern PlayerControls* g_playerControls31a5698;  // data at 0x31a5698
