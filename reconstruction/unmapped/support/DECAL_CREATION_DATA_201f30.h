// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets, the values and the order follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:717
// Adapted bodies: DECAL_CREATION_DATA::DECAL_CREATION_DATA from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:717 (CC0-1.0)
// DECAL_CREATION_DATA::DECAL_CREATION_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// skinnedDecalNode, placementRadius: GUESS(low)
// DECAL_CREATION_DATA, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTextureSet, NiAVObject, NiNode, TESObjectCELL, NiPoint3, NiColor, NiMatrix3, NiPointer, a_rhs, x, y, z, a_red, a_green, a_blue, red, green, blue, entry, origin, direction, surfaceNormal, objRef, avObj, clone, texSet, texSet2, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ptr, a_handle, handle, index, width, height, depth, projection, parallaxScale, specular, epsilon, vertexColor, bodyParts, subTexture, permanent, parallaxShadows, alphaTesting, alphaBlending, multiplicativeBlending, parallaxPasses, modelSpace, forceFade, twoSided, preprocessed, manualSaveLoad, sceneGraphIndex: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_o2.cpp:225 resembles ObjectRefHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSTextureSet;
class NiAVObject;
class NiNode;
class TESObjectCELL;

class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiColor
{
public:
    NiColor() : red(0.0f), green(0.0f), blue(0.0f) {}
    NiColor(float a_red, float a_green, float a_blue) : red(a_red), green(a_green), blue(a_blue) {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    T* ptr;  // 00
};

class ObjectRefHandle
{
public:
    ObjectRefHandle() : handle(0) {}

    ObjectRefHandle& operator=(std::uint32_t a_handle)
    {
        handle = a_handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

// Everything the game needs to know to place one decal.
class DECAL_CREATION_DATA
{
public:
    DECAL_CREATION_DATA();  // compared: 0x201f30

    NiPoint3 origin;               // 00
    NiPoint3 direction;            // 0C
    NiPoint3 surfaceNormal;        // 18
    ObjectRefHandle objRef;        // 24
    NiPointer<NiAVObject> avObj;   // 28
    NiNode* clone;                 // 30
    BGSTextureSet* texSet;         // 38
    BGSTextureSet* texSet2;        // 40
    std::int32_t index;            // 48
    float width;                   // 4C
    float height;                  // 50
    float depth;                   // 54
    NiMatrix3 projection;          // 58
    std::uint32_t unk7C;           // 7C
    TESObjectCELL* parentCell;     // 80
    float parallaxScale;           // 88
    std::uint32_t unk8C;           // 8C
    NiNode* skinnedDecalNode;      // 90
    float specular;                // 98
    float epsilon;                 // 9C
    float placementRadius;         // A0
    NiColor vertexColor;           // A4
    std::uint32_t bodyParts;       // B0
    std::uint8_t subTexture;       // B4
    bool permanent;                // B5
    bool parallaxShadows;          // B6
    bool alphaTesting;             // B7
    bool alphaBlending;            // B8
    bool multiplicativeBlending;   // B9
    std::uint8_t parallaxPasses;   // BA
    bool modelSpace;               // BB
    bool forceFade;                // BC
    bool twoSided;                 // BD
    bool preprocessed;             // BE
    bool manualSaveLoad;           // BF
    std::uint32_t sceneGraphIndex;  // C0
};
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA size");
static_assert(offsetof(DECAL_CREATION_DATA, objRef) == 0x24, "DECAL_CREATION_DATA::objRef offset");
static_assert(offsetof(DECAL_CREATION_DATA, projection) == 0x58, "DECAL_CREATION_DATA::projection offset");
static_assert(offsetof(DECAL_CREATION_DATA, parentCell) == 0x80, "DECAL_CREATION_DATA::parentCell offset");
static_assert(offsetof(DECAL_CREATION_DATA, vertexColor) == 0xA4, "DECAL_CREATION_DATA::vertexColor offset");
static_assert(offsetof(DECAL_CREATION_DATA, manualSaveLoad) == 0xBF, "DECAL_CREATION_DATA::manualSaveLoad offset");
