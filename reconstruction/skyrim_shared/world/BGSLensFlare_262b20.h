// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, also through the included array header; sibling symbol map; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling body cited below, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSLensFlare::Load and BGSLensFlareSprite::operator new follow the sibling file cited below (CC0-1.0); the editor ID part has the form of skyrim_shared/forms/BGSVoiceType_3aebd0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_f_f4.cpp:602
// BGSLensFlare, BGSLensFlare::Load, BSLensFlareRenderData, BSLensFlareRenderData::fadeDistRadiusScale, BSLensFlareRenderData::colorInfluence, BSLensFlareRenderData::sprites, BSLensFlareSpriteRenderData, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLensFlareSprite: EXE_RTTI
// BGSLensFlareSprite::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the callee at 0x2633f0
// context, buffer, text, chunkId, spriteCount, sprite, i: GUESS(low)
// BSLensFlareSpriteRenderData::unk10, BSLensFlareSpriteRenderData::unk28, BSLensFlareSpriteRenderData::unk2C, BSLensFlareSpriteRenderData::unk30, BSLensFlareSpriteRenderData::unk38, BSLensFlareSpriteRenderData::unk40, BGSLensFlareSprite::unk48, BGSLensFlareSprite::unk50: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_675110.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiRefObject_786350.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BSLensFlareSpriteRenderData : public NiRefObject
{
public:
    float         unk10[6];  // 10
    std::uint32_t unk28;     // 28
    float         unk2C;     // 2C
    std::uint32_t unk30;     // 30
    void*         unk38;     // 38
    void*         unk40;     // 40
};
static_assert(sizeof(BSLensFlareSpriteRenderData) == 0x48, "BSLensFlareSpriteRenderData size");

class BGSLensFlareSprite : public BSLensFlareSpriteRenderData
{
public:
    BGSLensFlareSprite();          // callee at 0x263330
    bool Load(TESFile* a_mod);     // callee at 0x2633f0

    // The sprites live on the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(BGSLensFlareSprite) == 0x58, "BGSLensFlareSprite size");

struct BSLensFlareRenderData
{
    float                                            fadeDistRadiusScale;  // 00
    float                                            colorInfluence;       // 04
    BSTArray<NiPointer<BSLensFlareSpriteRenderData>> sprites;              // 08
};
static_assert(sizeof(BSLensFlareRenderData) == 0x20, "BSLensFlareRenderData size");

class BGSLensFlare : public TESForm, public BSLensFlareRenderData
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x262b20
};
static_assert(sizeof(BGSLensFlare) == 0x40, "BGSLensFlare size");
