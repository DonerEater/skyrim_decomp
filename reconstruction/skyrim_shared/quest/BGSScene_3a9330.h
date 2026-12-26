// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, sibling names and sibling bodies via bscore/BSTArray_3ac6e0.h and skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the array's ForEach, with the begin, end and iterator it runs, is adapted from the f4_decomp sibling in the included bscore/BSTArray_3ac6e0.h.
// TESForm: declared and labelled in the included skyrim_shared/forms/TESForm.h
// BSTArray, BSContainer, ForEachResult, kContinue: declared and labelled in the included bscore/BSTArray_3ac6e0.h
// ForEach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its body, with the begin, end and iterator it runs, stands in the included bscore/BSTArray_3ac6e0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_o2.cpp:91
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_b_o2.cpp:458
// actions, actorID, startPhase, endPhase, flags, unk14: CRASHLOGGER_PDB(59818@2026.10.24)
// Loops, Unk_0D, Unk_11: CRASHLOGGER_PDB(59818@2026.10.24); the BGSSceneAction_vtbl record names them at these slots, and NG names them on BGSSceneAction too
// BGSScene_3a9330, StopAndResetActions, SceneAction_3a9330, kStarted, kFinished, a_scene, a_action, stopAndReset, unk20: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0E, Slot0F, Slot10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSScene_3a9330;

// A partial view of a scene action.
class SceneAction_3a9330
{
public:
    // Bits of unk14.
    static constexpr std::uint8_t kStarted = 1 << 0;
    static constexpr std::uint8_t kFinished = 1 << 1;

    virtual ~SceneAction_3a9330();                  // 00
    virtual void Slot01();                          // 01
    virtual void Slot02();                          // 02
    virtual void Slot03();                          // 03
    virtual void Slot04();                          // 04
    virtual bool Loops() const;                     // 05
    virtual void Slot06();                          // 06
    virtual void Slot07();                          // 07
    virtual void Slot08();                          // 08
    virtual void Slot09();                          // 09
    virtual void Slot0A();                          // 0A
    virtual void Slot0B();                          // 0B
    virtual void Slot0C();                          // 0C
    virtual void Unk_0D(BGSScene_3a9330* a_scene);  // 0D
    virtual void Slot0E();                          // 0E
    virtual void Slot0F();                          // 0F
    virtual void Slot10();                          // 10
    virtual void Unk_11(BGSScene_3a9330* a_scene);  // 11

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t  unk14;       // 14
};
static_assert(offsetof(SceneAction_3a9330, unk14) == 0x14, "unk14 offset");

// A partial view of a scene, as far as its actions.
class BGSScene_3a9330 : public TESForm
{
public:
    void StopAndResetActions();  // compared: 0x3a9330

    std::uint8_t                  unk20[0x60];  // 20
    BSTArray<SceneAction_3a9330*> actions;      // 80
};
static_assert(offsetof(BGSScene_3a9330, actions) == 0x80, "actions offset");
