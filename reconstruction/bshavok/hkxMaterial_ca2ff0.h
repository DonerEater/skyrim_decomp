// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of references and arrays follows hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT) and the merged bshavok/hkHeapArray_b96a60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxMaterial: EXE_RTTI STANDIN; the destructor stores the table of this class; declared again because the merged hkxMaterial_c47370.h stops after the name and leaves out the base class
// hkxMaterial::~hkxMaterial: EXE_RTTI; slot 0 of the table calls this function
// hkxAttributeHolder_ca2ff0, hkxAttributeHolder_ca2ff0::~hkxAttributeHolder_ca2ff0: EXE_RTTI STANDIN; a view of hkxAttributeHolder, whose merged declaration in hkxAttributeHolder_c46fb0.h has no members and no destructor
// attributeGroups, name, stages, diffuseColor, ambientColor, specularColor, emissiveColor, subMaterials, extraData, properties: OBSERVED; names and offsets from the image's reflection data
// TextureStage, texture, usageHint, tcoordChannel: OBSERVED STANDIN; the same source
// Property, unk00: STANDIN GUESS(low); only the size of the element is used
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4.h"
#include "bshavok/hkaAnimationContainer_bfb190.h"

// An object that carries groups of attributes.
class hkxAttributeHolder_ca2ff0 : public hkReferencedObject
{
public:
    ~hkxAttributeHolder_ca2ff0() override;  // callee at 0xca1fb0

    hkArray<void> attributeGroups;  // 10
};
static_assert(sizeof(hkxAttributeHolder_ca2ff0) == 0x20, "hkxAttributeHolder_ca2ff0 size");

// A material of an exported scene.
class hkxMaterial : public hkxAttributeHolder_ca2ff0
{
public:
    // One texture and how it is applied.
    struct TextureStage
    {
        OwningRef_bfb190 texture;        // 00
        std::int32_t     usageHint;      // 08
        std::int32_t     tcoordChannel;  // 0C
    };
    static_assert(sizeof(TextureStage) == 0x10, "hkxMaterial::TextureStage size");

    // One entry of the list of properties.
    struct Property
    {
        std::uint64_t unk00;  // 00
    };

    // Gives up what the material refers to and frees its arrays.
    ~hkxMaterial() override;  // compared: 0xca2ff0

    hkStringPtr_bfb190            name;           // 20
    hkHeapArray<TextureStage>     stages;         // 28
    hkVector4                     diffuseColor;   // 40
    hkVector4                     ambientColor;   // 50
    hkVector4                     specularColor;  // 60
    hkVector4                     emissiveColor;  // 70
    hkHeapArray<OwningRef_bfb190> subMaterials;   // 80
    hkRefPtr<hkReferencedObject>  extraData;      // 90
    hkHeapArray<Property>         properties;     // 98
};
static_assert(offsetof(hkxMaterial, name) == 0x20, "hkxMaterial::name offset");
static_assert(offsetof(hkxMaterial, stages) == 0x28, "hkxMaterial::stages offset");
static_assert(offsetof(hkxMaterial, diffuseColor) == 0x40, "hkxMaterial::diffuseColor offset");
static_assert(offsetof(hkxMaterial, subMaterials) == 0x80, "hkxMaterial::subMaterials offset");
static_assert(offsetof(hkxMaterial, extraData) == 0x90, "hkxMaterial::extraData offset");
static_assert(offsetof(hkxMaterial, properties) == 0x98, "hkxMaterial::properties offset");
static_assert(sizeof(hkxMaterial) == 0xB0, "the size the deleting destructor frees");
