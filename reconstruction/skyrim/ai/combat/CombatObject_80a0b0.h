// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources, found by the origin check only; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatObject: EXE_RTTI STANDIN; all five slots
// GetObjectType, SaveGame, LoadGame, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AITimer, AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// GetStartTime, a_size: GUESS(low)
// MemoryManager, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiObject_150ed00.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

// The base of the combat objects.
class CombatObject : public NiRefObject
{
public:
    // Combat objects are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual std::uint32_t GetObjectType() = 0;        // 02
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 03
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 04
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

struct AITimer
{
    // The time the timer was set at.
    float GetStartTime() const { return aiTimer; }

    float aiTimer;  // 0
    float timer;    // 4
};
