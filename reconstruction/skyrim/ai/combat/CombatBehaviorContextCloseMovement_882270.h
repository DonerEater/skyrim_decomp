// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and declarations; community declarations; sibling source f3_decomp and fnv_decomp and sibling symbol-file names, through the included merged headers; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing on the merged NiPointer.h, MemoryManager.h and CombatBehaviorThread.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from CombatBehaviorThread.h, labelled there; NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there; MemoryManager, Allocate, Instance: from bscore/MemoryManager.h, labelled there
// CombatBehaviorController, CombatController: CRASHLOGGER_PDB(59818@2026.10.24); the first from its generated header, the second declared only
// CombatBehaviorContextCloseMovement, CombatBehaviorContextRangedMovement: EXE_RTTI STANDIN; the template arguments of two of the image's node classes CombatBehaviorTreeCreateContextNode
// CombatTrackTargetAimController, CombatAimController: EXE_RTTI STANDIN; the base CombatAimControllerBase, which has no members, is left out
// CombatAimController::mcaster, CombatAimController::combat_control, CombatAimController::target, CombatAimController::priority1, CombatAimController::priority2, CombatAimController::flags, CombatAimController::timer: CRASHLOGGER_PDB(59818@2026.10.24); the layout is from its generated header; target is a handle, declared as a plain number
// MagicCaster, NiPoint3, AITimer: CRASHLOGGER_PDB(59818@2026.10.24); the first declared only, the others from their generated headers
// CombatTrackTargetAimController::GetObjectType: GUESS(low); the override that slot 0x02 of CombatObject requires
// CombatTrackTargetAimController::CombatTrackTargetAimController: CRASHLOGGER_PDB(59818@2026.10.24); the parameters are from the calls
// CombatObject, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, BGSSaveGameBuffer, BGSLoadGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/C/CombatObject.h
// GetCurrentCombatController: CRASHLOGGER_PDB(59818@2026.10.24); the name of the copy at 0x86ec00
// PRIORITY: GUESS(low); the name the merged CombatBehaviorSavedData.h gives the type; the meaning of the value 2 is not known
// CombatAimController::Slot05, CombatAimController::Slot06, CombatAimController::Slot07, CombatAimController::Slot08, CombatAimController::unk18, CombatAimController::unk24, CombatAimController::kUnk2, maxDistance, trackLastSeen, CombatBehaviorContextCloseMovement::Function882270, CombatBehaviorContextCloseMovement::aimController, CombatBehaviorContextRangedMovement::Function8c3d90, CombatBehaviorContextRangedMovement::aimController, kUnk2, thread, a_controller, a_priority, a_maxDistance, a_trackLastSeen, a_size, a_buffer: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiPointer.h"
#include "../../../generated/crashlogger_pdb/types/AITimer.h"
#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "../../../generated/crashlogger_pdb/types/NiPoint3.h"
#include "CombatBehaviorThread.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
struct MagicCaster;

// Returns the combat controller that the running behavior thread belongs to. The image has this accessor inline here and
// also on its own at 0x86ec00, where the merged CombatBehaviorController_86ec00.h declares it on CombatBehaviorController;
// the generated declaration of that class, which this header includes, cannot gain a member function.
inline CombatController* GetCurrentCombatController()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

// The base of the combat AI's shared objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

// What the aim controllers share: whom they aim for, at what and since when.
class CombatAimController : public CombatObject
{
public:
    enum PRIORITY : int
    {
        kUnk2 = 2
    };

    // Slots 0x05 to 0x08 are virtual functions whose names are unknown.
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08

    MagicCaster*      mcaster;         // 10
    NiPoint3          unk18;           // 18
    std::uint32_t     unk24;           // 24
    CombatController* combat_control;  // 28
    std::uint32_t     target;          // 30
    PRIORITY          priority1;       // 34
    PRIORITY          priority2;       // 38
    std::uint32_t     flags;           // 3C
    AITimer           timer;           // 40
};
static_assert(sizeof(CombatAimController) == 0x48, "the size in the CrashLogger layout");

// Aims an actor at its combat target.
class CombatTrackTargetAimController : public CombatAimController
{
public:
    // Takes the storage from the game's own memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // callee at 0x80ab90, declared only; the last two parameters are presumably a distance limit and whether to aim at
    // where the target was last seen
    CombatTrackTargetAimController(CombatController* a_controller, PRIORITY a_priority, float a_maxDistance, bool a_trackLastSeen);

    std::uint32_t GetObjectType() override;  // 02

    float maxDistance;     // 48
    bool  trackLastSeen;   // 4C
};
static_assert(offsetof(CombatTrackTargetAimController, maxDistance) == 0x48, "the constructor stores its third argument here");
static_assert(sizeof(CombatTrackTargetAimController) == 0x50, "the allocation size the contexts request");

// The context of the close movement behaviors. The enter function of the image's node class for it (0x889210) has the same
// code inline.
class CombatBehaviorContextCloseMovement
{
public:
    void Function882270();  // compared: 0x882270

    NiPointer<CombatTrackTargetAimController> aimController;  // 00
};

// The context of the ranged movement behaviors. The enter function of the image's node class for it (0x8c5c70) has the same
// code inline.
class CombatBehaviorContextRangedMovement
{
public:
    void Function8c3d90();  // compared: 0x8c3d90

    NiPointer<CombatTrackTargetAimController> aimController;  // 00
};
