// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: shared declaration of the units that include this file; operator new follows the merged skyrim/ai/combat/CombatPathT_8e8f40.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatObject: EXE_RTTI
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_buffer, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiObject_eeae90.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

// The base of the combat objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");
