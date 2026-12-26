// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions::ToggleControlsDriven: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::ToggleControlsDriven
// MovementControllerNPC::~MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::SetCameraTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementControllerNPC, PlayerCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_playerCamera31a5478, DrivenMode, DrivenMode::kOff, DrivenMode::kOn, DrivenMode::kToggle, g_string1841ff0, g_string1842030, g_string1842068, g_string1842098, g_string18420d0, g_string1842108: GUESS(low)
// MovementControllerNPC::Slot01, MovementControllerNPC::Slot02, MovementControllerNPC::Slot03, MovementControllerNPC::Slot04, MovementControllerNPC::Slot05, MovementControllerNPC::Slot06, MovementControllerNPC::Slot07, MovementControllerNPC::Slot08, MovementControllerNPC::Slot09, MovementControllerNPC::Slot0A, MovementControllerNPC::Slot0B, MovementControllerNPC::Slot0C, MovementControllerNPC::Slot0D, MovementControllerNPC::Slot0E, MovementControllerNPC::Slot0F: GUESS(low); virtual slots declared only for their place in the table
#pragma once

#include "ConsoleFunctions.h"

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();
    virtual bool Slot0F() const;  // 0F
};

class PlayerCamera
{
public:
    void SetCameraTarget(Actor* a_actor);  // compared callee: 0x8fb250
};

extern PlayerCamera* g_playerCamera31a5478;

// What the command's parameter asks for; the names are guesses from the camera's new target.
enum class DrivenMode : std::uint32_t
{
    kOff = 0,
    kOn = 1,
    kToggle = 2
};

extern const char g_string1841ff0[];
extern const char g_string1842030[];
extern const char g_string1842068[];
extern const char g_string1842098[];
extern const char g_string18420d0[];
extern const char g_string1842108[];
