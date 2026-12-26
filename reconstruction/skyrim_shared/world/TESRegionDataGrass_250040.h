// Source exposure: mixed (community and sibling declarations and CrashLogger PDB names, through the included headers; the image's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataGrass_250040: EXE_RTTI; the class TESRegionDataGrass, whose table it installs
// grassObjects, a_source, a_copyInto, Function254ce0: GUESS(low)
// operator new: GUESS(low); the engine takes the memory of the list from its memory manager
// Unk24fe90 (the base TESRegionData), TESRegionGrassObjectList, MemoryManager: from the included headers, labelled there
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/world/TESRegionGrassObjectList_2545b0.h"
#include "unmapped/leaves/Unk24fe90_24fe90.h"

// Memory comes from the engine's memory manager.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Copies a list of grass objects, into a_copyInto when that is given.
TESRegionGrassObjectList* Function254ce0(const TESRegionGrassObjectList* a_source, TESRegionGrassObjectList* a_copyInto);  // callee at 0x254ce0, declared only

// The merged TESRegionDataGrass copies from its own class only; this constructor takes any region data.
class TESRegionDataGrass_250040 : public Unk24fe90
{
public:
    explicit TESRegionDataGrass_250040(const Unk24fe90* a_source);  // compared: 0x250040
    ~TESRegionDataGrass_250040() override;

    TESRegionGrassObjectList* grassObjects;  // 10
};
static_assert(offsetof(TESRegionDataGrass_250040, grassObjects) == 0x10, "grass list offset");
static_assert(sizeof(TESRegionDataGrass_250040) == 0x18, "TESRegionDataGrass size");
