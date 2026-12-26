// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling sources; community headers).
// Code origin: declarations follow community headers, merged headers and the cited sibling file; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_o2.cpp:792
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_2_o2.cpp:30 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSLightingShaderProperty, BSShaderProperty, NiShadeProperty, NiProperty, NiObjectNET, BSLightingShaderMaterialBase, BSShaderMaterial, BSShaderTextureSet, BSTextureSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; NiObjectNET and BSTextureSet are declared here because the merged headers with them bring classes that clash with those included here
// LinkObject, SetMaterial, name, controllers, extra, extraDataSize, alpha, lastRenderPassState, BSShaderProperty::flags, renderPassList, debugRenderPassList, fadeNode, effectData, lightData, material: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EShaderPropertyFlag, kModelSpaceNormals, kMultipleTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create, CopyMembers, DoIsCopy, ComputeCRC32, GetDefault, GetFeature, GetType, OnLoadTextureSet, textureSet, textures, a_textureSet, a_other: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// specularColor, diffuseTexture, diffuseRenderTargetSourceIndex, normalTexture, rimSoftLightingTexture, specularBackLightingTexture, textureClampMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, header, groups, nifMaxVersion, nifMaxUserDefinedVersion, BSStreamHeader, version, author, processScript, exportScript, inputFilePath, NiPointer, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseLinkObject, ShareLoadedMaterial, loadedMaterial: GUESS(low); the first is the name the merged bsshader/BSWaterShaderProperty.h gives 0x14e7430, the second a method of its own for the steps three properties share
// MemoryManager, GetThreadScrapHeap, Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged bscore/MemoryManager.h lacks the second
// Instance, SetUpOnce, g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low); the shape of the merged bscore/MemoryManager.h; most merged units give the two globals these names
// a_flag, a_material, a_size, a_alignment, a_alignmentRequired, texCoordOffset, texCoordScale, hashKey, unk30, unk34, unk48, unk58, unk80: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_fileName, a_checkSpecular, a_object, a_makeOwn, a_state, a_reserved, ptr, BSStreamHeader::unkC4, unk2C, unk44, unk54, unk74: GUESS(low)
// AutoMemContext, BSFixedString, NiColor, BSIntrusiveRefCounted, ScrapHeap, NiObject, NiRefObject: declared in the included headers
// BSShaderMaterial::Feature, materialAlpha, refractionPower, specularPower, specularColorScale, subSurfaceLightRolloff, rimLightPower, BSLightingShaderMaterialBase::unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::maxSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSFixedString.h"
#include "../bscore/BSIntrusiveRefCounted.h"
#include "../bscore/ScrapHeap_cdfc60.h"
#include "../gamebryo/nimain/NiColor_ef2e80.h"
#include "../gamebryo/nimain/NiObject.h"

class BSRenderPass;
class BSEffectShaderData;
class BSShaderPropertyLightData;
class NiExtraData;
class NiSourceTexture;
class NiTimeController;

// The game's allocator.
class MemoryManager
{
public:
    static MemoryManager& Instance();

    void       SetUpOnce(std::uint32_t* a_state);                                                   // callee at 0xcde810
    void*      Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_reserved);                                      // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager369a810;       // data at 0x369a810
extern std::uint32_t g_memoryManagerState369ac98;  // data at 0x369ac98

// The allocator, set up on first use.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.SetUpOnce(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810;
}

// A counted pointer to an engine object.
template <class T>
class NiPointer
{
public:
    // Takes the new reference before it drops the old one.
    NiPointer& operator=(T* a_object)
    {
        T* const old = ptr;
        if (old != a_object) {
            if (a_object) {
                // the count is shared across threads
                _InterlockedIncrement(reinterpret_cast<long*>(&a_object->_refCount));
            }
            ptr = a_object;
            // the last holder deletes the object; the count is shared across threads
            if (old && _InterlockedDecrement(reinterpret_cast<long*>(&old->_refCount)) == 0) {
                old->DeleteThis();
            }
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class BSTextureSet : public NiObject
{
};

// The paths of the textures of one surface (partial view: its later virtual slots are not declared).
class BSShaderTextureSet : public BSTextureSet
{
public:
    // Texture sets come from the general heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFixedString textures[9];  // 10
};
static_assert(sizeof(BSShaderTextureSet) == 0x58, "BSShaderTextureSet size");

// What stands at the start of such a file.
struct BSStreamHeader
{
    std::uint32_t version;            // 00
    char          author[64];         // 04
    char          processScript[64];  // 44
    char          exportScript[64];   // 84
    std::uint32_t unkC4;              // C4
};
static_assert(sizeof(BSStreamHeader) == 0xC8, "BSStreamHeader size");

// Reads or writes a file of engine objects (partial view: the virtual functions after the destructor are not declared).
class NiStream
{
public:
    virtual ~NiStream();  // 00

    NiObject* GetObjectFromLinkID();  // callee at 0xee5390

    BSStreamHeader header;                    // 008
    std::uint64_t  groups[6];                 // 0D0; a small array of object groups
    std::uint32_t  nifMaxVersion;             // 100
    std::uint32_t  nifMaxUserDefinedVersion;  // 104
    char           inputFilePath[260];        // 108
};
static_assert(offsetof(NiStream, inputFilePath) == 0x108, "NiStream::inputFilePath offset");

class BSShaderMaterial : public BSIntrusiveRefCounted
{
public:
    enum class Feature : std::int32_t;

    virtual ~BSShaderMaterial();                       // 00
    virtual BSShaderMaterial* Create();                // 01
    virtual void CopyMembers(BSShaderMaterial* a_other);  // 02
    virtual bool DoIsCopy(BSShaderMaterial* a_other);  // 03
    virtual std::uint32_t ComputeCRC32();              // 04
    virtual BSShaderMaterial* GetDefault();            // 05
    virtual Feature GetFeature() const;                // 06
    virtual std::uint32_t GetType() const;             // 07

    float         texCoordOffset[4];  // 0C
    float         texCoordScale[4];   // 1C
    std::uint32_t hashKey;            // 2C
    std::uint32_t unk30;              // 30
    std::uint32_t unk34;              // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

// Partial view: the virtual functions after slot 08 are left out.
class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    virtual void OnLoadTextureSet(const char* a_fileName, BSTextureSet* a_textureSet, bool a_checkSpecular);  // 08

    NiColor                    specularColor;                   // 38
    std::uint32_t              unk44;                           // 44
    NiPointer<NiSourceTexture> diffuseTexture;                  // 48
    std::int32_t               diffuseRenderTargetSourceIndex;  // 50
    std::uint32_t              unk54;                           // 54
    NiPointer<NiSourceTexture> normalTexture;                   // 58
    NiPointer<NiSourceTexture> rimSoftLightingTexture;          // 60
    NiPointer<NiSourceTexture> specularBackLightingTexture;     // 68
    std::int32_t               textureClampMode;                // 70
    std::int32_t               unk74;                           // 74
    NiPointer<BSTextureSet>    textureSet;                      // 78
    float                      materialAlpha;                   // 80
    float                      refractionPower;                 // 84
    float                      specularPower;                   // 88
    float                      specularColorScale;              // 8C
    float                      subSurfaceLightRolloff;          // 90
    float                      rimLightPower;                   // 94
    std::uint64_t              unk98;                           // 98
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiProperty : public NiObjectNET
{
};

class NiShadeProperty : public NiProperty
{
};

// Bits of a shader property.
enum class EShaderPropertyFlag : std::uint64_t
{
    kModelSpaceNormals = 1ull << 12,
    kMultipleTextures = 1ull << 24
};

// How an object is drawn (partial view: its own virtual functions are not declared).
class BSShaderProperty : public NiShadeProperty
{
public:
    void BaseLinkObject(NiStream& a_stream);                        // callee at 0x14e7430
    void SetMaterial(BSShaderMaterial* a_material, bool a_makeOwn);  // callee at 0x14e8000

    // Exchanges the material that was read from a file for one that properties may share. The one that was read lives on the
    // scrap heap and is given back; a file need not bring one. The lighting, the effect (0x15295f0) and the water property
    // (0x152c370, compared in the merged bsshader/BSWaterShaderProperty.cpp) all do these steps after loading.
    void ShareLoadedMaterial()
    {
        BSShaderMaterial* const loadedMaterial = material;
        material = nullptr;
        SetMaterial(loadedMaterial, false);
        if (loadedMaterial) {
            loadedMaterial->~BSShaderMaterial();
            MemoryManager::Instance().GetThreadScrapHeap(0)->Deallocate(loadedMaterial);
        }
    }

    // True when the bit is set.
    bool GetFlag(EShaderPropertyFlag a_flag) const { return (flags & static_cast<std::uint64_t>(a_flag)) > 0; }

    float                      alpha;                // 30
    std::int32_t               lastRenderPassState;  // 34
    std::uint64_t              flags;                // 38
    BSRenderPass*              renderPassList;       // 40
    std::uint64_t              unk48;                // 48
    BSRenderPass*              debugRenderPassList;  // 50
    std::uint64_t              unk58;                // 58
    BSFadeNode*                fadeNode;             // 60
    BSEffectShaderData*        effectData;           // 68
    BSShaderPropertyLightData* lightData;            // 70
    BSShaderMaterial*          material;             // 78
    std::uint64_t              unk80;                // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

// How an object is drawn under the game's normal lighting (partial view: the bases and what the function uses).
class BSLightingShaderProperty : public BSShaderProperty
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19; compared: 0x1518970
};
