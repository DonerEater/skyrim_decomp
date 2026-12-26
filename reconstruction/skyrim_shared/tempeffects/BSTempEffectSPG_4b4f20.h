// Source exposure: mixed (sibling sources; community headers; sibling symbol data and 2013 map names; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the table comes from bscore/BSTHashMap_3d90a0.h, which includes bscore/BSTScatterTable.h from main.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FadeInSPG, StartFade, the constructor and BSTempEffectSPG::operator new (also written operatornew), from the cited f4_decomp file (CC0-1.0); HashKey follows the merged overloads; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_7_f4.cpp:366
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409e0000_b_f4_mbstarray.cpp:221 (GetValue)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_f_o2.cpp:818 (the lookup loop)
// FadeInSPG, StartFade, apData, afFadeInTime, afTime, abFadeIn, fTotalFadeTime, fFadeTime, bFadeIn, peffect, auiSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempEffectSPG, data, spg3D, BGSShaderParticleGeometryData, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AllEffectsMap, CreateGeometry: SYMBOLS(tesv-2013-map)
// HashKey, a_crc, a_key: GUESS(low)
// SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSTScatterTable.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (through the included table header)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_3d90a0.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/tempeffects/BSTempEffect.h"
#include "../../bsmain/TaskQueueInterface_65b1f0.h"

class BGSShaderParticleGeometryData;

// Hashes the address, not the record.
inline void HashKey(std::uint32_t& a_crc, BGSShaderParticleGeometryData* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_key));
}

// The effect that shows the particle geometry of a weather or a similar record.
class BSTempEffectSPG : public BSTempEffect
{
public:
    // Starts without a record and without geometry.
    BSTempEffectSPG() :
        BSTempEffect(nullptr, 0.0f), data(nullptr), spg3D(nullptr), fTotalFadeTime(0.0f), fFadeTime(0.0f), bFadeIn(false) {}
    ~BSTempEffectSPG() override;  // 00

    // Allocates from the process allocator.
    static void* operator new(std::size_t auiSize) { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

    static void FadeInSPG(BGSShaderParticleGeometryData* apData, float afFadeInTime);  // compared: 0x4b4f20

    // Restarts the fade with a new length and direction.
    void StartFade(float afTime, bool abFadeIn)
    {
        fTotalFadeTime = afTime;
        fFadeTime = 0.0f;
        bFadeIn = abFadeIn;
    }

    void CreateGeometry();  // callee at 0x4b5290

    static BSTHashMap<BGSShaderParticleGeometryData*, BSTempEffectSPG*> AllEffectsMap;  // its table at 0x20b2f28

    BGSShaderParticleGeometryData* data;            // 30
    NiAVObject*                    spg3D;           // 38
    float                          fTotalFadeTime;  // 40
    float                          fFadeTime;       // 44
    bool                           bFadeIn;         // 48
};
static_assert(sizeof(BSTempEffectSPG) == 0x50, "BSTempEffectSPG size");
static_assert(offsetof(BSTempEffectSPG, bFadeIn) == 0x48, "bFadeIn offset");
