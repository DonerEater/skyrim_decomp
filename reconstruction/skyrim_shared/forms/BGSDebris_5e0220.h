// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, except the one-line accessor, which has its name from the sibling source
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:60122 resembles BGSDebris::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magicshaderhiteffect.cpp:1155 (calls BGSDebris::GetData; names only; CC0-1.0)
// BGSDebris: EXE_RTTI
// BGSDebrisData, percentage, BGSDebrisData::flags, fileName, BGSDebris::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebris::GetData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk02, unk04: GUESS(low)
// TESForm, BGSPreloadable: from skyrim_shared/forms/TESForm_3f2180.h; BSSimpleList: from bscore/BSSimpleList_3f31b0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

// One model of a kind of debris. The members after the file name are left out, a partial view.
struct BGSDebrisData
{
    std::int8_t   percentage;  // 00
    std::uint8_t  flags;       // 01
    std::uint16_t unk02;       // 02
    std::uint32_t unk04;       // 04
    const char*   fileName;    // 08
};

class BGSDebris :
    public TESForm,        // 00
    public BGSPreloadable  // 20
{
public:
    // The models of the debris, one per node.
    const BSSimpleList<BGSDebrisData*>* GetData() const { return &data; }

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris::data offset");
