// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESNPC, TESNPC::UpdateMorphs: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::ApplyMorphPreset, TESNPC::ApplyMorphSlider, TESNPCMorphData, TESNPCPreset, TESNPCSlider, TESNPCMorphName, ~TESNPCMorphName, TESNPCMorphManager, TESNPCMorphRace, weights, selections, name, count, first, second, entry, presetTail, beforeRace, beforeMorphs, race, morphs, TESNPCFormatMorph, TESNPCUseSpecialMorph, TESNPCApplyMorph, g_TESNPCDefaultMorph, g_TESNPCMorphFormat, g_TESNPCPresets, g_TESNPCSliders, g_TESNPCMorphManager: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct TESNPCMorphData
{
    float weights[19];
    int selections[4];
};

struct TESNPCPreset
{
    const char* name;
    std::uint64_t presetTail;
};

struct TESNPCSlider
{
    int count;
    const char* first;
    const char* second;
};

struct TESNPCMorphName
{
    explicit TESNPCMorphName(const char*);
    ~TESNPCMorphName();

    const void* entry;
};

struct TESNPCMorphManager;
struct TESNPCMorphRace;

class TESNPC
{
public:
    void UpdateMorphs(void* model, void* face);  // compared: 0x3c01f0
    void ApplyMorphPreset(void* model, void* face, int part);
    void ApplyMorphSlider(void* model, void* face, int index);

    std::uint8_t beforeRace[0x158];
    TESNPCMorphRace* race;
    std::uint8_t beforeMorphs[0xf8];
    TESNPCMorphData* morphs;
};
static_assert(offsetof(TESNPC, morphs) == 0x258, "Morph data position");

extern const char g_TESNPCDefaultMorph[];
extern const char g_TESNPCMorphFormat[];
extern const TESNPCPreset g_TESNPCPresets[];
extern const TESNPCSlider g_TESNPCSliders[];
extern TESNPCMorphManager* g_TESNPCMorphManager;

extern "C" void TESNPCFormatMorph(char* buffer, std::size_t size, const char* format, ...);
bool TESNPCUseSpecialMorph(TESNPCMorphRace* race);
void TESNPCApplyMorph(TESNPCMorphManager* manager, void* model, void* face,
                      TESNPC* npc, const TESNPCMorphName& name, float weight);
