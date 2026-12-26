// Source exposure: mixed (CrashLogger PDB names and layouts; community headers through GFxState_e6d820.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GFxFontCacheManager, GFxFontCacheManager::CreateCache: CRASHLOGGER_PDB(59818@2026.10.24)
// GlyphTextureParams, VectorGlyphParams, and their members, GFxFontCache, cache, dynamicCacheEnabled, unk35, unk38, unk3C, unk54, a_params, a_enableDynamicCache, a_debugHeap: GUESS(low); what the values do was read from their use, not from a declaration
// a_maxShapes, a_unk04, a_unk08, a_unk0C, a_unk10, maxShapes, textureWidth, maxSlotHeight, slotPadding, textureCount, textureHeight, textureParams, unk04, unk08, unk0C, unk10, updateTextureHeight, updateTextureWidth, vectorParams: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxState_e6d820.h"

class GFxFontCache;

// How the textures that hold rasterized glyphs are laid out.
struct GlyphTextureParams
{
    GlyphTextureParams() :
        textureWidth(0x800),
        textureHeight(0x800),
        textureCount(1),
        maxSlotHeight(0x60),
        slotPadding(2),
        updateTextureWidth(0x200),
        updateTextureHeight(0x400)
    {
    }

    std::uint32_t textureWidth;         // 00
    std::uint32_t textureHeight;        // 04
    std::uint32_t textureCount;         // 08
    std::uint32_t maxSlotHeight;        // 0C
    std::uint32_t slotPadding;          // 10
    std::uint32_t updateTextureWidth;   // 14
    std::uint32_t updateTextureHeight;  // 18
};
static_assert(sizeof(GlyphTextureParams) == 0x1C, "GlyphTextureParams size");

// Limits for the glyphs that are drawn as shapes instead of from a texture.
struct VectorGlyphParams
{
    VectorGlyphParams(std::uint32_t a_maxShapes, float a_unk04, float a_unk08, float a_unk0C, std::uint32_t a_unk10) :
        maxShapes(a_maxShapes),
        unk04(a_unk04),
        unk08(a_unk08),
        unk0C(a_unk0C),
        unk10(a_unk10)
    {
    }

    std::uint32_t maxShapes;  // 00
    float unk04;              // 04
    float unk08;              // 08
    float unk0C;              // 0C
    std::uint32_t unk10;      // 10
};
static_assert(sizeof(VectorGlyphParams) == 0x14, "VectorGlyphParams size");

// Owns the cache of rasterized glyphs that the movies of one loader share. Partial: other units of this class keep their own declaration.
class GFxFontCacheManager : public GFxState
{
public:
    GFxFontCacheManager(bool a_enableDynamicCache, bool a_debugHeap);  // compared: 0xe6d8d0
    GFxFontCacheManager(const GlyphTextureParams& a_params, bool a_enableDynamicCache, bool a_debugHeap);  // compared: 0xe6d820
    ~GFxFontCacheManager() override;  // 00

    void CreateCache(const GlyphTextureParams& a_params, bool a_debugHeap);

    GlyphTextureParams textureParams;  // 18
    bool dynamicCacheEnabled;          // 34
    bool unk35;                        // 35
    float unk38;                       // 38
    std::uint32_t unk3C;               // 3C
    VectorGlyphParams vectorParams;    // 40
    std::uint32_t unk54;               // 54
    GFxFontCache* cache;               // 58
};
static_assert(offsetof(GFxFontCacheManager, dynamicCacheEnabled) == 0x34, "GFxFontCacheManager::dynamicCacheEnabled offset");
static_assert(offsetof(GFxFontCacheManager, vectorParams) == 0x40, "GFxFontCacheManager::vectorParams offset");
static_assert(sizeof(GFxFontCacheManager) == 0x60, "GFxFontCacheManager size");
