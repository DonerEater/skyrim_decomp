// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAimController: EXE_RTTI
// mcaster, combat_control, target, priority1, CombatController: CRASHLOGGER_PDB(59818@2026.10.24)
// AddAimController, Register, AimPoint809ee0, g_defaultX331c458, g_defaultY331c45c, g_defaultZ331c460, x, y, z, aimPoint, priority, unk3C, unk44, a_controller, a_priority: GUESS(low); guess: 0x562800 registers the aim controller, because the merged CombatAimController.h calls 0x5628c0, next to it, with the same argument
// CombatObject, NiRefObject: from CombatAreaStandard_80f1f0.h, labelled there; the merged CombatAimController.h has no constructors
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaStandard_80f1f0.h"

class CombatAimController;

class CombatController
{
public:
    void AddAimController(CombatAimController* a_controller);  // compared callee: 0x562800
};

extern float g_defaultX331c458;  // 0x331c458
extern float g_defaultY331c45c;  // 0x331c45c
extern float g_defaultZ331c460;  // 0x331c460

// guess: two floats, because the merged CombatAimController.h reads one at 0x40
struct AimValues809ee0
{
    AimValues809ee0() : unk00(0.0f), unk04(0.0f) {}

    float unk00;  // 00
    float unk04;  // 04
};

struct AimPoint809ee0
{
    AimPoint809ee0() : x(g_defaultX331c458), y(g_defaultY331c45c), z(g_defaultZ331c460) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class CombatAimController : public CombatObject
{
public:
    CombatAimController(CombatController* a_controller, std::uint32_t a_priority);  // compared: 0x809ee0
    ~CombatAimController() override;                                                 // 00, declared only

    std::uint32_t GetObjectType() override;  // 02, declared only

    void Register()
    {
        if (combat_control) {
            combat_control->AddAimController(this);
        }
    }

    void*             mcaster;         // 10
    AimPoint809ee0    aimPoint;        // 18
    std::uint32_t     unk24;           // 24
    CombatController* combat_control;  // 28
    std::uint32_t     target;          // 30
    std::uint32_t     priority;        // 34
    std::uint32_t     priority1;       // 38
    AimValues809ee0   unk3C;           // 3C
    std::uint32_t     unk44;           // 44
};
static_assert(offsetof(CombatAimController, combat_control) == 0x28, "CombatAimController::combat_control offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");
