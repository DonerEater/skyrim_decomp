// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427daaa0.cpp:32
// ImageSpaceBaseData, ImageSpaceManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ImageSpaceBaseData::operator new, ImageSpaceManager::baseData: GUESS(low)
// ImageSpaceBaseData::hdr, ImageSpaceBaseData::cinematic, ImageSpaceBaseData::tint, ImageSpaceBaseData::depthOfField, ImageSpaceManager::overrideBaseData, ImageSpaceManager::consoleBaseData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceManager::GetConsoleBaseData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ImageSpaceManager::unk00, ImageSpaceManager::unkB8: GUESS(low); placeholders, purpose unknown
// a_size: GUESS(low)
// ImageSpaceManager::GetConsoleBaseData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of GetConsoleBaseData, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427daaa0.cpp:32 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"

// The settings of an image space.
struct ImageSpaceBaseData
{
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float hdr[9];         // 00
    float cinematic[3];   // 24
    float tint[4];        // 30
    float depthOfField[4];  // 40
};
static_assert(sizeof(ImageSpaceBaseData) == 0x50, "ImageSpaceBaseData size");

class ImageSpaceManager
{
public:
    ImageSpaceBaseData* GetConsoleBaseData();

    std::uint8_t        unk00[0xA8];      // 00
    ImageSpaceBaseData* baseData;         // A8
    ImageSpaceBaseData* overrideBaseData; // B0
    void*               unkB8;            // B8
    ImageSpaceBaseData* consoleBaseData;  // C0
};
static_assert(offsetof(ImageSpaceManager, consoleBaseData) == 0xC0, "consoleBaseData offset");
