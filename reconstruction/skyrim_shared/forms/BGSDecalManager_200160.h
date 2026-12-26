// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:278
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:717 (DECAL_CREATION_DATA::DECAL_CREATION_DATA)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial view of BGSDecalManager: only the counters at its start.
// BGSDecalManager, decalCountCurrentFrame, skinDecalCountCurrentFrame, decalCount, skinDecalCount, BGSDecalManager::unk00, unk14, BGSDecalGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadAllDecals, DECAL_CREATION_DATA::DECAL_CREATION_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ApplyDecal, DECAL_CREATION_DATA, origin, direction, surfaceNormal, objRef, avObj, clone, texSet, texSet2, unk48, width, height, depth, rotation, parentCell, parallaxScale, unk90, shininess, angleThreshold, unkA0, unkB0, unkB4, unkB6, parallax, alphaTesting, alphaBlending, parallaxPasses, unkBB, unkBC, unkBE, unkC0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTextureSet, NiColor, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// color, handle, unkB5, unkBD, unkBF, a_buffer, a_decalData, a_forceAdd, a_decalGroup, count, decalData: GUESS(low)
// NiPointer: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../refs/BSPointerHandle_4792c0.h"
#include "../saveload/BGSLoadGameBuffer_18bda0.h"

class TESObjectCELL;
class BGSDecalGroup;
class BGSTextureSet;

struct NiColor
{
    float red;
    float green;
    float blue;
};

// What a new decal is placed on and how it looks.
struct DECAL_CREATION_DATA
{
    // Nothing to place it on yet, white, and the default values.
    DECAL_CREATION_DATA()
    {
        origin = g_zeroPoint331c458;
        direction = g_zeroPoint331c458;
        surfaceNormal = g_zeroPoint331c458;
        objRef.handle = g_invalidHandle219e55c;
        clone = nullptr;
        texSet = nullptr;
        texSet2 = nullptr;
        unk48 = -1;
        width = 0.0f;
        height = 0.0f;
        depth = 0.0f;
        rotation = g_identityMatrix20ced98;
        unkB4 = 0;
        unkB5 = 0;
        unkB6 = true;
        parallax = false;
        parentCell = nullptr;
        parallaxScale = 0.0f;
        alphaBlending = false;
        parallaxPasses = 0;
        unkBB = 0;
        unkBC = 0;
        unk90 = 0;
        alphaTesting = true;
        shininess = 4.0f;
        angleThreshold = 15.0f;
        unkA0 = 16.0f;
        color = NiColor{ 1.0f, 1.0f, 1.0f };
        unkBD = 0;
        unkBE = 0;
        unkB0 = 0;
        unkBF = 0;
        unkC0 = 0;
    }

    NiPoint3              origin;          // 00
    NiPoint3              direction;       // 0C
    NiPoint3              surfaceNormal;   // 18
    ObjectRefHandle       objRef;          // 24
    NiPointer<NiAVObject> avObj;           // 28
    NiNode*               clone;           // 30
    BGSTextureSet*        texSet;          // 38
    BGSTextureSet*        texSet2;         // 40
    std::int32_t          unk48;           // 48
    float                 width;           // 4C
    float                 height;          // 50
    float                 depth;           // 54
    NiMatrix3             rotation;        // 58
    TESObjectCELL*        parentCell;      // 80
    float                 parallaxScale;   // 88
    std::uint64_t         unk90;           // 90
    float                 shininess;       // 98
    float                 angleThreshold;  // 9C
    float                 unkA0;           // A0
    NiColor               color;           // A4
    std::uint32_t         unkB0;           // B0
    std::uint8_t          unkB4;           // B4
    std::uint8_t          unkB5;           // B5
    bool                  unkB6;           // B6
    bool                  parallax;        // B7
    bool                  alphaTesting;    // B8
    bool                  alphaBlending;   // B9
    std::uint8_t          parallaxPasses;  // BA
    std::uint8_t          unkBB;           // BB
    std::uint8_t          unkBC;           // BC
    std::uint8_t          unkBD;           // BD
    std::uint8_t          unkBE;           // BE
    std::uint8_t          unkBF;           // BF
    std::uint32_t         unkC0;           // C0
};
static_assert(offsetof(DECAL_CREATION_DATA, unkC0) == 0xC0, "unkC0 offset");
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA size");

class BGSDecalManager
{
public:
    void LoadAllDecals(BGSLoadGameBuffer* a_buffer);
    void ApplyDecal(DECAL_CREATION_DATA& a_decalData, bool a_forceAdd, BGSDecalGroup* a_decalGroup);  // callee at 0x1fef30; BGSDecalManagerRequest in the merged unit of that address is a partial view of the same data

    std::uint32_t unk00;                       // 00
    std::uint32_t decalCountCurrentFrame;      // 04
    std::uint32_t skinDecalCountCurrentFrame;  // 08
    std::uint32_t decalCount;                  // 0C
    std::uint32_t skinDecalCount;              // 10
    bool          unk14;                       // 14
};
