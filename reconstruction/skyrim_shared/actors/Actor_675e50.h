// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layout; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_140d70000_4_o2.cpp:1139 and f4blk_140d70000_4_f4.cpp:538; offsets, slots, order and the extra test against the player come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_o2.cpp:1139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_f4.cpp:538
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc3510.cpp:292 resembles GetFormFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::UpdateSkyCellSkin, Actor::GetNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TES::GetCellPriority, ModelLoader, ModelLoader::QueueReference, ModelLoader::GetSingleton, IO_TASK_PRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_cell, a_position: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCamera, TES, TES::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldCamera_1405B6060: CRASHLOGGER_PDB(59818@2026.10.24)
// kSkyCellFlag, a_priority, a_allowQueueing, g_tes32303b8, g_modelLoader219e5e8, a_ref: GUESS(low)
// Adapted bodies: Actor::UpdateSkyCellSkin, after f4blk_140d70000_4_o2.cpp; Actor::GetNPC and GetFormFlag, after the helpers beside it; the call sequence for the new model also follows RemoveFarSkinObject in f4blk_140d70000_4_f4.cpp:538.
// GetFormFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of TESForm there
// a_form: GUESS(low)
// TESForm: declared and labelled in the included headers
// GetFormFlag::a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../forms/TESObjectARMO_3c5690.h"
#include "../world/TESObjectCELL_675e50.h"
#include "Actor_785fe0.h"
#include "PlayerCharacter_761490.h"
#include "TESNPC_675e50.h"

// Partial view: its own functions and members are left out.
class NiCamera : public NiAVObject
{
};

const NiCamera* GetWorldCamera_1405B6060();  // callee at 0x65c480; Main::WorldRootCamera in the merged unit of that address

// Whether one bit of the form flags is set.
inline bool GetFormFlag(const TESForm* a_form, std::uint32_t a_bit) { return ((a_form->formFlags >> a_bit) & 1) != 0; }

// guess: marks a cell high above the ground, where a far away skin is used.
constexpr std::uint32_t kSkyCellFlag = 13;

enum IO_TASK_PRIORITY : std::int32_t
{
};

class TES;
class ModelLoader;
extern TES*         g_tes32303b8;          // data at 0x32303b8
extern ModelLoader* g_modelLoader219e5e8;  // data at 0x219e5e8

// Partial view: the bases, the source of the cell events and two event sinks, and the members are left out.
class TES
{
public:
    static TES* GetSingleton() { return g_tes32303b8; }

    IO_TASK_PRIORITY GetCellPriority(const TESObjectCELL* a_cell, const NiPoint3* a_position);  // callee at 0x1a3b50
};

class ModelLoader
{
public:
    static ModelLoader* GetSingleton() { return g_modelLoader219e5e8; }

    void QueueReference(TESObjectREFR* a_ref, IO_TASK_PRIORITY a_priority, bool a_allowQueueing);  // callee at 0x195c90
};

// The actor's base record.
inline TESNPC* Actor::GetNPC() const
{
    return static_cast<TESNPC*>(data.objectReference);
}
