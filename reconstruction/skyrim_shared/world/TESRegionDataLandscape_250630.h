// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; there the same steps stand in the copying constructor; the default texture follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_c_f4.cpp:141
// Adapted bodies: TESRegionDataLandscape::TESRegionDataLandscape from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_c_f4.cpp:141 (CC0-1.0)
// TESRegionDataLandscape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTexture, TESRegionData, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_string, data, textureName, GetType, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_size, unk00, a_data, Slot01, Slot02, unk08, SetCanopyShadowTexture, texture, context, canopyShadowTexture: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_c_f4.cpp:113 resembles TESTexture::operator new (operatornew in the origin check) (this body was not opened while drafting, only another part of that file; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

struct BSFixedString
{
    BSFixedString& operator=(const char* a_string);

    const char* data;  // 00
};

// A texture path; the virtual functions are not declared here.
class TESTexture
{
public:
    TESTexture();

    // The object comes from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk00;        // 00
    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESRegionData
{
public:
    TESRegionData();
    TESRegionData(const TESRegionData& a_data);
    virtual ~TESRegionData();                // 00
    virtual void Slot01();                   // 01
    virtual void Slot02();                   // 02
    virtual std::uint32_t GetType() const;  // 03

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

// The landscape settings of a region.
class TESRegionDataLandscape : public TESRegionData
{
public:
    TESRegionDataLandscape();                             // compared: 0x250630
    TESRegionDataLandscape(const TESRegionData& a_data);  // compared: 0x2507f0
    ~TESRegionDataLandscape() override;

    void SetCanopyShadowTexture(const char* a_name)
    {
        TESTexture* texture = canopyShadowTexture;
        AutoMemContext context(101);
        texture->textureName = a_name;
    }

    TESTexture* canopyShadowTexture;  // 10
};
static_assert(sizeof(TESRegionDataLandscape) == 0x18, "TESRegionDataLandscape size");
