// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: declarations; one declaration for the units that share these systems. No unit uses a data member of them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:785
// TaskQueueInterface, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, no member is declared
// TES: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the bases and members are left out
// CanAttach3D, apRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TES::Function1a2050, a_point, Function6683b0, Function6686c0, a_queued: GUESS(low); as in the merged unit skyrim_shared/actors/Character_67c0d0.h
// Function669410, a_object, a_argument: GUESS(low); as in the merged unit bscore/TaskQueueInterface_667b50.h
// Function784ad0: GUESS(low); as in the merged unit bsscript/ConsoleFunctions_379f60.h
// g_taskQueue3242650, g_tes32303b8, g_processLists219e570: GUESS(low); the names of many merged units
// g_secondsSinceLastFrame3275608, g_updateTime219e5f0: GUESS(low); as in the merged units skyrim/ai/DialoguePackage_7b91d0.h and gamebryo/nimain/NiAVObject_2d67d0.h
// Function6670d0, Function667070, Function667130, Function77eb20, a_package, a_effect: GUESS(low)
// BSTempEffect, Character, TESObjectREFR, TESPackage, TESWorldSpace, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

class BSTempEffect;
class Character;
class TESObjectREFR;
class TESPackage;
class TESWorldSpace;
struct NiPoint3;

// The work that waits for the main thread.
class TaskQueueInterface
{
public:
    void Function6670d0();  // callee at 0x6670d0; guess: takes the queue for this thread
    void Function667130();  // callee at 0x667130
    void Function667070();  // callee at 0x667070; guess: gives the queue back

    void Function6683b0(Character* a_queued);                                              // callee at 0x6683b0
    void Function6686c0(Character* a_queued);                                              // callee at 0x6686c0
    void Function669410(Character* a_queued, void* a_object, TESWorldSpace* a_argument);  // callee at 0x669410
};

// The loaded world. Partial view: its bases and members are left out.
class TES
{
public:
    bool CanAttach3D(TESObjectREFR* apRef) const;     // callee at 0x1a5c50
    bool Function1a2050(const NiPoint3* a_point);  // callee at 0x1a2050
};

// The lists of running actors and effects.
class ProcessLists
{
public:
    void Function77eb20(TESPackage* a_package);   // callee at 0x77eb20
    void Function784ad0(BSTempEffect* a_effect);  // callee at 0x784ad0; guess: adds an effect to the running ones
};

extern TaskQueueInterface* g_taskQueue3242650;     // data at 0x3242650
extern TES*                g_tes32303b8;           // data at 0x32303b8
extern ProcessLists*       g_processLists219e570;  // data at 0x219e570

// The clock of the game. guess: the second is the current time, which ages are counted from.
extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern float g_updateTime219e5f0;             // data at 0x219e5f0
