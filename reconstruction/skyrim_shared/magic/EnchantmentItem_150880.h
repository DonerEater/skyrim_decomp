// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/magic/EffectSetting.h, skyrim_shared/forms/TESFile_25e6f0.h and bscore/MemoryManager.h; CrashLogger PDB names; the Fallout 4 symbol file, through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// EffectSetting, TESForm, MagicItem: declared and labelled in the included skyrim_shared/magic/EffectSetting.h
// TESFile, TESFile::ReadData, TESFile::isBigEndian: declared and labelled in the included skyrim_shared/forms/TESFile_25e6f0.h
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: declared and labelled in the included bscore/MemoryManager.h
// GetTESChunkID_1cdc10, SeekNextSubrecord_1cdc60, AddCompileIndex_1e6d00: CRASHLOGGER_PDB(59818@2026.10.24); TESFile::GetTESChunkID, TESFile::SeekNextSubrecord and TESForm::AddCompileIndex, declared here by address
// effectItem, magnitude, area, duration, pad0C, baseEffect, cost, pad1C, conditions, HostileCount: CRASHLOGGER_PDB(59818@2026.10.24)
// EnchantmentItem_150880, LoadEffectChunk, AddEffect_151140, Effect_150880, EffectItem_150880, Load_1483b0, IsHostile_1489c0, LookupByID_1e5860, g_loadingEffect219def8, kEffectID, kCondition, unk20, a_file, a_context, a_formID, a_effect, a_base, a_magnitude, a_area, a_duration, a_size: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFile_25e6f0.h"
#include "skyrim_shared/magic/EffectSetting.h"

std::uint32_t GetTESChunkID_1cdc10(TESFile* a_file);
bool          SeekNextSubrecord_1cdc60(TESFile* a_file);
void          AddCompileIndex_1e6d00(std::uint32_t* a_formID, TESFile* a_file);
TESForm*      LookupByID_1e5860(std::uint32_t a_formID);

// The magnitude, area and duration of one effect.
struct EffectItem_150880
{
    float         magnitude;  // 00
    std::uint32_t area;       // 04
    std::uint32_t duration;   // 08
};
static_assert(sizeof(EffectItem_150880) == 0xC, "EffectItem size");

// One effect of a magic item.
class Effect_150880
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Effect_150880(EffectSetting* a_base, float a_magnitude, std::uint32_t a_area, std::uint32_t a_duration);  // callee at 0x1482b0
    ~Effect_150880();                                                                                         // callee at 0x148380

    // guess: reads the effect's data and conditions from the current chunk.
    bool Load_1483b0(TESFile* a_file, void* a_context);
    // guess: whether the effect is hostile.
    bool IsHostile_1489c0();

    EffectItem_150880 effectItem;  // 00
    std::uint32_t     pad0C;       // 0C
    EffectSetting*    baseEffect;  // 10
    float             cost;        // 18
    std::uint32_t     pad1C;       // 1C
    void*             conditions;  // 20
};
static_assert(sizeof(Effect_150880) == 0x28, "Effect size");

// The effect whose chunks are being read; condition chunks that follow belong to it.
extern Effect_150880* g_loadingEffect219def8;

// The shared MagicItem with the effect loading; only the members it touches are named.
class EnchantmentItem_150880 : public MagicItem
{
public:
    enum : std::uint32_t
    {
        kEffectID = 0x44494645,  // the chunk that names an effect
        kCondition = 0x41445443  // a condition chunk
    };

    // guess: reads one effect chunk, or a condition chunk of the effect read last.
    void LoadEffectChunk(TESFile* a_file, void* a_context);

    void AddEffect_151140(Effect_150880* a_effect);

    std::uint8_t  unk20[0x50];   // 20
    std::int32_t  HostileCount;  // 70
};
static_assert(sizeof(MagicItem) == 0x20, "MagicItem base size");
static_assert(offsetof(EnchantmentItem_150880, HostileCount) == 0x70, "HostileCount offset");
