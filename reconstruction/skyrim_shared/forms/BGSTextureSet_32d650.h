// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, TESTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESTexture shows only its destructor among the virtual functions
// BGSTextureSet::textures, TESTexture::textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name is a BSFixedString there, reduced to its characters here
// BGSTextureSet::GetTextureName, a_slot, kTextureCount, unk00, texturePath: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESTexture
{
public:
    virtual ~TESTexture();

    const char* textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// Number of textures in a set.
constexpr std::int32_t kTextureCount = 8;

class BGSTextureSet
{
public:
    // The file name of one texture, or null when it has none.
    const char* GetTextureName(std::int32_t a_slot) const;  // compared: 0x32d650

    std::uint8_t unk00[0x40];              // 00
    TESTexture   textures[kTextureCount];  // 40
};
static_assert(offsetof(BGSTextureSet, textures) == 0x40, "textures offset");
