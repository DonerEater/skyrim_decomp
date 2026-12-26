// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and the Fallout 3 sibling via gamebryo/nimain/NiAVObject.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// lockpickShiv, pickModel, currentPickSequence, pickKeyTime, currentLockSequence, lockKeyTime: CRASHLOGGER_PDB(59818@2026.10.24); LockpickingMenu members at the same offsets
// Deactivate: CRASHLOGGER_PDB(59818@2026.10.24); slot 0x25 of NiControllerSequence__VFTable
// LockpickingMenu_94f380, AdvanceAnimations, OnAnimationFinished, unk08, unk58, unkCC, unkDC, unk11D, a_finished, KeepInRange, a_value, a_min, a_max: GUESS(low) STANDIN; a partial view of LockpickingMenu
// Sequence_94f380, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, unk08, a_easeOutTime, a_transition: GUESS(low) STANDIN; a partial view of an animation sequence
// beginKeyTime, endKeyTime: CRASHLOGGER_PDB(59818@2026.10.24); NiControllerSequence members at the same offsets (the record NiControllerSequence_8a06e14d.h)
// ModelEntry_94f380, unk00, object: GUESS(low) STANDIN; the loaded model a handle names
// g_frameSeconds327560c: GUESS(low); named as in skyrim/camera/TweenMenuCameraState_8ff8c0.h
// NiAVObject, NiUpdateData, UpdateObjectUpwards: declared and labelled in the included gamebryo/nimain/NiAVObject.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject.h"

// The length of the current frame in seconds.
extern float g_frameSeconds327560c;

// Moves a value that has left the range back to the nearer end; a value that is not a number also falls back to the minimum.
inline void KeepInRange(float& a_value, float a_min, float a_max)
{
    if (a_value > a_max) {
        a_value = a_max;
    } else if (!(a_value >= a_min)) {
        a_value = a_min;
    }
}

// An animation that plays between a first and a last key time.
class Sequence_94f380
{
public:
    virtual ~Sequence_94f380();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    std::uint8_t unk08[0x40];    // 08
    float        beginKeyTime;   // 48
    float        endKeyTime;     // 4C
};
static_assert(offsetof(Sequence_94f380, endKeyTime) == 0x4C, "endKeyTime offset");

// A loaded model.
struct ModelEntry_94f380
{
    std::uint8_t unk00[0x28];  // 00
    NiAVObject*  object;       // 28
};

class LockpickingMenu_94f380
{
public:
    virtual ~LockpickingMenu_94f380();  // 00

    void AdvanceAnimations();  // compared: 0x94f380
    void OnAnimationFinished(Sequence_94f380* a_finished);  // callee at 0x94f530

    std::uint8_t       unk08[0x40];          // 008
    ModelEntry_94f380* lockpickShiv;         // 048
    ModelEntry_94f380* pickModel;            // 050
    std::uint8_t       unk58[0x68];          // 058
    Sequence_94f380*   currentPickSequence;  // 0C0
    float              pickKeyTime;          // 0C8
    std::uint32_t      unkCC;                // 0CC
    Sequence_94f380*   currentLockSequence;  // 0D0
    float              lockKeyTime;          // 0D8
    std::uint8_t       unkDC[0x41];          // 0DC
    bool               unk11D;               // 11D, past the record's size 0x110; merged LockpickingMenu units also use members up to 0x11F
};
static_assert(offsetof(LockpickingMenu_94f380, lockKeyTime) == 0xD8, "lockKeyTime offset");
static_assert(offsetof(LockpickingMenu_94f380, unk11D) == 0x11D, "unk11D offset");
