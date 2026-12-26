// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPoint3, TaskQueueInterface, TaskQueueInterface::GetSingleton, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface::Function668b50, TaskQueueInterface::Function668bd0, TaskQueueInterface::Function668d60, g_taskQueue3242650, a_heading, a_flag, a_playLine, a_showHit, a_ref: GUESS(low)
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class Actor;
class TESObjectREFR;
struct NiPoint3;

// Collects work that may not be done right away. Partial view: the members are left out.
class TaskQueueInterface
{
public:
    static TaskQueueInterface* GetSingleton();

    void Function668b50(TESObjectREFR* a_ref);                                                       // callee at 0x668b50; guess: queues the 3D update of a reference
    void Function668bd0(TESObjectREFR* a_ref, const NiPoint3* a_pos, float a_heading, bool a_flag);  // callee at 0x668bd0
    void Function668d60(Actor* a_ref, bool a_playLine, bool a_showHit);                              // callee at 0x668d60
};

extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650

// The one queue of the game.
inline TaskQueueInterface* TaskQueueInterface::GetSingleton()
{
    return g_taskQueue3242650;
}

// Tells whether changes to the scene have to go through the task queue now.
bool IsTaskPoolRequired();  // callee at 0x6e49e0
