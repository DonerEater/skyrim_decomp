// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code through SimpleListDeletingDtor.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstance, TES, activeImageSpaceModifiers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2a33f0, unk000, g_tes32303b8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer_f55f10.h"
#include "leaves/SimpleListDeletingDtor.h"

// An effect on the whole picture, such as a tint or a blur, while it plays. Its own members are not used here.
class ImageSpaceModifierInstance : public NiRefObject
{
public:
    // Takes this effect off the list of effects that play now.
    void Function2a33f0();  // compared: 0x2a33f0
};

// A partial view: only the member used here is declared.
class TES
{
public:
    std::uint8_t                                        unk000[0x108];              // 000
    BSSimpleList<NiPointer<ImageSpaceModifierInstance>> activeImageSpaceModifiers;  // 108
};
static_assert(offsetof(TES, activeImageSpaceModifiers) == 0x108, "TES::activeImageSpaceModifiers offset");

extern TES* g_tes32303b8;
