// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names and the BSShaderAccumulator layout record; community declarations via skyrim_shared/sky/SkyObject_41a180.h, gamebryo/nimain/NiPointer.h and bscore/MemoryManager.h; the FNV and Fallout 3 siblings through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; CrashLogger names where labelled, placeholder names otherwise.
// SkyObject, unk08: declared and labelled in the included skyrim_shared/sky/SkyObject_41a180.h
// NiPointer, NiRefObject: declared and labelled in the included gamebryo/nimain/NiPointer.h
// MemoryManager, Instance, Allocate: declared and labelled in the included bscore/MemoryManager.h
// sunBaseNode, sunGlareNode, sunBase, sunQuery, sunGlare, light, cloudLight, glareScale, doOcclusionTests, sunAccumulator: CRASHLOGGER_PDB(59818@2026.10.24)
// Sun_41adf0, BillboardNode_41adf0, TriShape_41adf0, DirectionalLight_41adf0, kSunAccumulatorSize: GUESS(low) STANDIN
// ShaderAccumulator_41adf0, GeometryList_41adf0, SunOcclusionTest_41adf0, FadeNodeMap_41adf0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); views of the record's BSShaderAccumulator, NiTPointerList, SunOcclusionTest and BSFadeNodeMap
// NiCamera, BSGeometry, BSBatchRenderer, ShadowSceneNode, camera, itemsList, numItems, maxItems, items, depths, currItem, observeNoSortHint, sortByClosestPoint, interfaceSort, useEqualDepthTest, sunPixelCount, waitingForSunQuery, percentSunOccludedStored, sunOcclusionTests, unkB8, noFade, unkBA, unkC0, fadeNodeMap, unkF0, unk100, unk108, unk110, unk114, silhouetteColor, firstPerson, unk129, unk12A, unk12B, drawDecals, isShadowMapAccumulator, isDirectionalShadowMap, batchRenderer, currentPass, currentBucket, currentActive, activeShadowSceneNode, renderMode, unk158, flagOverrideMode, flagOverrideMask, shadowMapIndex, eyePosition: CRASHLOGGER_PDB(59818@2026.10.24)
// occlusionQuery, percentOccluded, pixelCount, frameCount, waiting, hashSize, buckets, count: CRASHLOGGER_PDB(59818@2026.10.24)
// head, tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NiTListBase members
// allocatorSize, unk04C, unk053, unk058, unk178: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/sky/SkyObject_41a180.h"

// The sun's billboard nodes, shapes and lights; only held here.
class BillboardNode_41adf0 : public NiRefObject
{
};

class TriShape_41adf0 : public NiRefObject
{
};

class DirectionalLight_41adf0 : public NiRefObject
{
};

class NiCamera;
class BSGeometry;
class BSBatchRenderer;
class ShadowSceneNode;

// The accumulator's list of geometry to sort, one node per item.
struct GeometryList_41adf0
{
    void*         head;           // 00
    void*         tail;           // 08
    std::uint32_t allocatorSize;  // 10
};
static_assert(sizeof(GeometryList_41adf0) == 0x18, "geometry list size");

// One of the accumulator's sun occlusion queries.
struct SunOcclusionTest_41adf0
{
    void*         occlusionQuery;   // 00
    float         percentOccluded;  // 08
    std::uint32_t pixelCount;       // 0C
    std::uint32_t frameCount;       // 10
    bool          waiting;          // 14
};
static_assert(sizeof(SunOcclusionTest_41adf0) == 0x18, "sun occlusion test size");

// The accumulator's hash map of fade nodes.
struct FadeNodeMap_41adf0
{
    virtual ~FadeNodeMap_41adf0();  // 00

    std::uint32_t hashSize;  // 08
    void**        buckets;   // 10
    std::uint32_t count;     // 18
};
static_assert(sizeof(FadeNodeMap_41adf0) == 0x20, "fade node map size");

// The sun's shader accumulator, built by its out-of-line constructor. The members follow the CrashLogger record,
// with the NiAccumulator, NiBackToFrontAccumulator and NiAlphaAccumulator bases laid out in place.
class ShaderAccumulator_41adf0 : public NiRefObject
{
public:
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }

    explicit ShaderAccumulator_41adf0(std::uint32_t count);  // callee at 0x151dea0

    NiCamera*               camera;                       // 010
    GeometryList_41adf0     itemsList;                    // 018
    std::int32_t            numItems;                     // 030
    std::int32_t            maxItems;                     // 034
    BSGeometry**            items;                        // 038
    float*                  depths;                       // 040
    std::int32_t            currItem;                     // 048
    std::uint32_t           unk04C;                       // 04C
    bool                    observeNoSortHint;            // 050
    bool                    sortByClosestPoint;           // 051
    bool                    interfaceSort;                // 052
    std::uint8_t            unk053[5];                    // 053
    std::uint32_t           unk058;                       // 058
    bool                    useEqualDepthTest;            // 05C
    std::uint32_t           sunPixelCount;                // 060
    bool                    waitingForSunQuery;           // 064
    float                   percentSunOccludedStored;     // 068
    SunOcclusionTest_41adf0 sunOcclusionTests[3];         // 070
    bool                    unkB8;                        // 0B8
    bool                    noFade;                       // 0B9
    bool                    unkBA;                        // 0BA
    std::uint64_t           unkC0[2];                     // 0C0
    FadeNodeMap_41adf0      fadeNodeMap;                  // 0D0
    std::uint64_t           unkF0[2];                     // 0F0
    void*                   unk100;                       // 100
    NiRefObject*            unk108;                       // 108
    std::uint32_t           unk110;                       // 110
    bool                    unk114;                       // 114
    float                   silhouetteColor[4];           // 118 red, green, blue, alpha
    bool                    firstPerson;                  // 128
    bool                    unk129;                       // 129
    bool                    unk12A;                       // 12A
    bool                    unk12B;                       // 12B
    bool                    drawDecals;                   // 12C
    bool                    isShadowMapAccumulator;       // 12D
    bool                    isDirectionalShadowMap;       // 12E
    BSBatchRenderer*        batchRenderer;                // 130
    std::uint32_t           currentPass;                  // 138
    std::uint32_t           currentBucket;                // 13C
    bool                    currentActive;                // 140
    ShadowSceneNode*        activeShadowSceneNode;        // 148
    std::int32_t            renderMode;                   // 150
    NiRefObject*            unk158;                       // 158
    std::uint32_t           flagOverrideMode;             // 160
    std::uint32_t           flagOverrideMask;             // 164
    std::uint32_t           shadowMapIndex;               // 168
    float                   eyePosition[3];               // 16C x, y, z
    std::uint64_t           unk178;                       // 178
};
static_assert(offsetof(ShaderAccumulator_41adf0, sunOcclusionTests) == 0x70, "sunOcclusionTests offset");
static_assert(offsetof(ShaderAccumulator_41adf0, fadeNodeMap) == 0xD0, "fadeNodeMap offset");
static_assert(offsetof(ShaderAccumulator_41adf0, silhouetteColor) == 0x118, "silhouetteColor offset");
static_assert(offsetof(ShaderAccumulator_41adf0, renderMode) == 0x150, "renderMode offset");
static_assert(sizeof(ShaderAccumulator_41adf0) == 0x180, "BSShaderAccumulator size");

// The sun of the sky.
class Sun_41adf0 : public SkyObject
{
public:
    // guess: the count the sun's accumulator is made with.
    static constexpr std::uint32_t kSunAccumulatorSize = 100;

    Sun_41adf0();  // compared: 0x41adf0
    ~Sun_41adf0() override;

    NiPointer<BillboardNode_41adf0> sunBaseNode;         // 10
    NiPointer<BillboardNode_41adf0> sunGlareNode;        // 18
    NiPointer<TriShape_41adf0> sunBase;                  // 20
    NiPointer<TriShape_41adf0> sunQuery;                 // 28
    NiPointer<TriShape_41adf0> sunGlare;                 // 30
    NiPointer<DirectionalLight_41adf0> light;            // 38
    NiPointer<DirectionalLight_41adf0> cloudLight;       // 40
    float glareScale;                                    // 48
    bool doOcclusionTests;                               // 4C
    NiPointer<ShaderAccumulator_41adf0> sunAccumulator;  // 50
};
static_assert(sizeof(Sun_41adf0) == 0x58, "Sun size");
