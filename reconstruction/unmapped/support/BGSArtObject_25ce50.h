// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSArtObject, BGSArtObject::Load, Data, artType, data, pad6C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Data::SwapEndian: GUESS(low)
#pragma once
#include "unmapped/support/TESGlobal_3409a0.h"

class BGSArtObject : public TESBoundObject, public TESModelTextureSwap
{
public:
    struct Data
    {
        void SwapEndian() { SwapEndian32(&artType); }

        std::uint32_t artType;  // 0
    };

    bool Load(TESFile* a_mod) override;  // 06

    Data data;            // 68
    std::uint32_t pad6C;  // 6C
};
static_assert(offsetof(BGSArtObject, data) == 0x68, "BGSArtObject::data offset");
static_assert(sizeof(BGSArtObject) == 0x70, "BGSArtObject size");
