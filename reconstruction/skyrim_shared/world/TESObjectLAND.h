// Source exposure: mixed (sibling decompilation code; sibling symbol-file names; names and two resemblance locations from momusdigital/f4_decomp@ac7151ed, another sibling; through TESForm.h, binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: TESObjectLAND::GetTexturePercent follows the sibling body at the 2b07cb3e Sibling source line below (CC0-1.0); the older 91e1b6e8 line is the no-licence pin carried from main and no body here follows it. Function2ab550 is defined in TESObjectLAND.cpp, which claims its own adapted body.
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/tesland_od_variant.cpp:928
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant.cpp:1968
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_o2.cpp:97 (declares the two functions and the coordinates; no body taken here)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (named by the origin check, not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f4.cpp:236 resembles TESObjectLAND::GetTexturePercent (named by the origin check, not opened for this change; nothing was adapted from it; CC0-1.0)
// GetTexturePercent: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectLAND::AddTexturePercent, TESObjectLAND::AddTexturePercentAll, acBlock, asVertIndex, apTexture, afPercent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// cellX, cellY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from its LandLoadedData, the LoadedLandData here
// TESObjectLAND, TESObjectLAND::CreateDuplicateForm, TESObjectLAND::SetAltered, TESObjectLAND::parentCell, TESObjectLAND::data, TESObjectLAND::queuedTextureCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; a 4-byte block here, NG declares OBJ_LAND
// TESObjectLAND::unk38: GUESS(low); community declares a queuedTextures pointer here
// TESObjectLAND::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); measured at 0x40 as the community header places it
// TESObjectLAND::GetTexturePercent: SYMBOLS(tesv-2013-map); listed for this class in the 2013 map, helper for 0x2ab550
// TESLandTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// TESObjectLAND::LoadedLandData, LoadedLandData, percents, defQuadTextures, quadTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, the offsets are measured
// unk00, unk2D48, unk4970, unk49C0, unk20, unk41: GUESS(low); unknown ranges by offset
// TESChildCell, TESChildCell::GetSaveParentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, TESObjectCELL::IsInteriorCell, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the cell
// TESObjectCELL::GetLand: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim_shared/world/TESObjectCELL_2bcbf0.h
// TESObjectCELL::GetCellX, TESObjectCELL::GetCellY: STANDIN GUESS(low); as in skyrim_shared/world/TESObjectCELL_2b9710.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESLandTexture;
class TESObjectLAND;
class TESWorldSpace;

class TESObjectCELL : public TESForm {
public:
    std::int32_t   GetCellX() const;  // callee at 0x2bc620, compared in TESObjectCELL_2b9710.cpp
    std::int32_t   GetCellY() const;  // callee at 0x2bc640, compared in TESObjectCELL_2b9710.cpp
    TESObjectLAND* GetLand();         // callee at 0x2bcbf0, compared in TESObjectCELL_2bcbf0.cpp
    // Tells whether the cell is an interior: bit 0 of the flags is kIsInteriorCell in CommonLibSSE-NG.
    bool           IsInteriorCell() const { return (cellFlags & 1) != 0; }

    std::uint8_t   unk20[0x40 - 0x20];   // 20
    std::uint8_t   cellFlags;            // 40
    std::uint8_t   unk41[0x128 - 0x41];  // 41
    TESWorldSpace* worldSpace;           // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "worldSpace offset");

class TESChildCell {
public:
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

class TESObjectLAND : public TESForm, public TESChildCell {
public:
    // A partial view of LoadedLandData; CrashLogger has two types of this name, of 0x49d0 and 0x49b0 bytes.
    struct LoadedLandData {
        std::uint8_t    unk00[0x1230];
        std::uint8_t    percents[4][289][6];        // 1230; six slots per vertex, the compared bodies use the first five
        std::uint8_t    unk2D48[0x4890 - 0x2D48];
        TESLandTexture* defQuadTextures[4];         // 4890
        TESLandTexture* quadTextures[4][6];         // 48B0
        std::uint8_t    unk4970[0x49B8 - 0x4970];   // 4970
        std::int32_t    cellX;                      // 49B8; read by 0x2aba40
        std::int32_t    cellY;                      // 49BC; read by 0x2aba40
        std::uint8_t    unk49C0[0x49D0 - 0x49C0];   // tail; extent from the community layout, not read by the compared bodies
    };
    static_assert(offsetof(LoadedLandData, percents) == 0x1230, "percents offset");
    static_assert(offsetof(LoadedLandData, defQuadTextures) == 0x4890, "defQuadTextures offset");
    static_assert(offsetof(LoadedLandData, quadTextures) == 0x48B0, "quadTextures offset");
    static_assert(offsetof(LoadedLandData, cellX) == 0x49B8, "cellX offset");
    static_assert(sizeof(LoadedLandData) == 0x49D0, "LoadedLandData size");

    TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) override;  // 09
    void     SetAltered(bool a_set) override;                                    // 24
    void     Function2ab550(std::uint8_t a_quad, std::uint16_t a_texIdx);        // compared: 0x2ab550
    // guess: sets the share of one texture at one vertex of one quadrant.
    void     AddTexturePercent(std::uint8_t acBlock, std::uint16_t asVertIndex, TESLandTexture* apTexture, float afPercent);     // callee at 0x2ab6c0, not reconstructed here
    void     AddTexturePercentAll(std::uint8_t acBlock, std::uint16_t asVertIndex, TESLandTexture* apTexture, float afPercent);  // 0x2aba40, compared in unmapped/support/TESObjectLAND_2aba40.cpp

    // Weight of one texture channel at one vertex of one quadrant, as a fraction of full weight.
    // Inline helper: the compared function has no call to it, so it exists only at this site.
    float GetTexturePercent(std::uint8_t a_quad, std::uint16_t a_idx, std::uint16_t a_texIdx) const
    {
        float pct = 0.0f;
        if (a_quad < 4 && a_idx < 289 && a_texIdx < 5 && loadedData) {
            pct = static_cast<float>(loadedData->percents[a_quad][a_idx][a_texIdx]) * (1.0f / 255.0f);
        }
        return pct;
    }

    std::uint32_t  data;        // 28
    std::uint32_t  queuedTextureCount;  // 2C
    TESObjectCELL* parentCell;  // 30
    void*          unk38;       // 38; community's queuedTextures pointer
    LoadedLandData* loadedData; // 40
};
static_assert(sizeof(TESObjectLAND) == 0x48, "layout");
