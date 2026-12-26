// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap, Allocate, Deallocate, a_size, a_alignment, a_mem, BSShaderMaterial, BSWaterShaderMaterial, BSShaderProperty, a_stream, a_material, material, BSWaterShaderProperty, waterFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetThreadScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// unk80, a_manager, a_unk, a_heap, LoadMaterialBinary, LinkMaterial, a_makeOwn, unk10, operator new, operator delete: GUESS(low)
// NiSourceTexture, refCount, texCoordOffset, texCoordScale, staticReflectionTexture, normalTexture1, normalTexture2, normalTexture3, normalTexture4, shallowWaterColor, sunSparklePower, deepWaterColor, reflectionColor, sunSpecularPower, reflectionAmount, alpha, refractionMagnitude, specularPower, noiseFalloff, reflectionMagnitude, sunSparkleMagnitude, depthProperties, uvScaleA, amplitudeA, displacementDampener, plane, flowmapScale, aboveWaterFogDistFar, underwaterFogDistFar, underwaterFogAmount, fresnelAmount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0A0, unk0A8, unk0B0, unk0B8, unk0C0, unk0D0, unk0D8, unk0EC, unk100, unk108, unk110, unk118, unk12C, unk150, unk15C, unk160, unk168, unk174, unk178, unk17C: GUESS(low)
// hashKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30, unk34: GUESS(low)
#pragma once

#include "bssystem/NiStream_ee3980.h"

// A heap for short-lived blocks that belongs to one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_mem);
};

// The scrap heap of the running thread.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_unk);  // callee at 0xcdd7e0

class NiSourceTexture;

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();  // 00

    static void* operator new(std::size_t a_size, ScrapHeap* a_heap) { return a_heap->Allocate(a_size, alignof(void*)); }
    static void  operator delete(void* a_mem, ScrapHeap* a_heap) { a_heap->Deallocate(a_mem); }

    std::uint32_t refCount;              // 08
    float         texCoordOffset[2][2];  // 0C
    float         texCoordScale[2][2];   // 1C
    std::uint32_t hashKey;               // 2C
    std::uint32_t unk30;                 // 30
    std::uint32_t unk34;                 // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSWaterShaderMaterial : public BSShaderMaterial
{
public:
    BSWaterShaderMaterial();            // callee at 0x155a3a0
    ~BSWaterShaderMaterial() override;  // 00

    NiPointer<NiSourceTexture> staticReflectionTexture;  // 038
    NiPointer<NiSourceTexture> normalTexture1;           // 040
    NiPointer<NiSourceTexture> normalTexture2;           // 048
    NiPointer<NiSourceTexture> normalTexture3;           // 050
    NiPointer<NiSourceTexture> normalTexture4;           // 058
    float                      shallowWaterColor[3];     // 060
    float                      sunSparklePower;          // 06C
    float                      deepWaterColor[4];        // 070
    float                      reflectionColor[4];       // 080
    float                      sunSpecularPower;         // 090
    float                      reflectionAmount;         // 094
    float                      alpha;                    // 098
    float                      refractionMagnitude;      // 09C
    std::uint64_t              unk0A0;                   // 0A0
    float                      unk0A8;                   // 0A8
    std::uint64_t              unk0B0;                   // 0B0
    std::uint64_t              unk0B8;                   // 0B8
    std::uint64_t              unk0C0;                   // 0C0
    float                      specularPower;            // 0C8
    std::uint64_t              unk0D0;                   // 0D0
    std::uint64_t              unk0D8;                   // 0D8
    float                      noiseFalloff;             // 0E0
    float                      reflectionMagnitude;      // 0E4
    float                      sunSparkleMagnitude;      // 0E8
    float                      unk0EC;                   // 0EC
    float                      depthProperties[4];       // 0F0
    std::uint64_t              unk100;                   // 100
    std::uint64_t              unk108;                   // 108
    std::uint64_t              unk110;                   // 110
    std::uint64_t              unk118;                   // 118
    float                      uvScaleA[3];              // 120
    std::uint32_t              unk12C;                   // 12C
    float                      amplitudeA[3];            // 130
    float                      displacementDampener;     // 13C
    float                      plane[4];                 // 140
    std::uint32_t              unk150;                   // 150
    float                      flowmapScale;             // 154
    float                      aboveWaterFogDistFar;     // 158
    float                      unk15C;                   // 15C
    float                      unk160;                   // 160
    float                      underwaterFogDistFar;     // 164
    float                      unk168;                   // 168
    float                      underwaterFogAmount;      // 16C
    float                      fresnelAmount;            // 170
    std::uint32_t              unk174;                   // 174
    std::uint32_t              unk178;                   // 178
    std::uint32_t              unk17C;                   // 17C
};
static_assert(sizeof(BSWaterShaderMaterial) == 0x180, "BSWaterShaderMaterial size");

class BSShaderProperty : public NiObject
{
public:
    // Reads the property's own values and those of the material.
    void LoadMaterialBinary(NiStream& a_stream, BSShaderMaterial* a_material);  // callee at 0x14e74e0
    void LinkMaterial(BSShaderMaterial* a_material, bool a_makeOwn);            // callee at 0x14e8000

    std::uint8_t      unk10[0x68];  // 10
    BSShaderMaterial* material;     // 78
    std::uint64_t     unk80;        // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x152c280

    std::uint32_t waterFlags;  // 88
};
