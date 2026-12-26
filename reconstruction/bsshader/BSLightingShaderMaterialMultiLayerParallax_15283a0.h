// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's run-time type information; locations in the Fallout siblings reported by the origin check, not opened).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderMaterialMultiLayerParallax::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24); its prototype lists no parameter, the compared function takes the source material and copies its textures and scalars
// BSLightingShaderMaterialMultiLayerParallax, BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::CopyMembers, BSShaderMaterial, NiSourceTexture, NiRefObject: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// layerTexture, envTexture, envMaskTexture, parallaxLayerThickness, parallaxRefractionScale, parallaxInnerLayerUScale, parallaxInnerLayerVScale, envmapScale: CRASHLOGGER_PDB(59818@2026.10.24)
// IncRefCount, DecRefCount, T, NiPointer, refCount, Slot01, unk fields: GUESS(low)
// NiRefObject::DeleteThis, a_rhs, a_src: GUESS(low)
// unk0C, unk08, unk38, unkCC, ptr, count, oldPtr: GUESS(low)
// incoming: GUESS(low) STANDIN; placeholder names
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_8_o2.cpp:120 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:446 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_3_f4.cpp:39 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference, atomically.
    void IncRefCount()
    {
        // Increment intrusive reference count atomically.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    // Drops one reference and deletes the object when none is left.
    void DecRefCount()
    {
        // Decrement intrusive reference count atomically and delete on zero.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
        if (count == 0)
        {
            DeleteThis();
        }
    }

    // volatile: reference count updated atomically across threads.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* oldPtr = ptr;
        T* incoming = a_rhs.ptr;
        if (oldPtr != incoming)
        {
            if (incoming)
            {
                incoming->IncRefCount();
            }
            ptr = incoming;
            if (oldPtr)
            {
                oldPtr->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer<NiRefObject>) == 0x08, "NiPointer size");

class NiSourceTexture : public NiRefObject
{
};

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();                           // 00
    virtual BSShaderMaterial* Slot01();                    // 01
    virtual void CopyMembers(BSShaderMaterial* a_src);     // 02

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    void CopyMembers(BSShaderMaterial* a_src) override;  // 02

    std::uint8_t unk38[0x68];  // 38
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialMultiLayerParallax : public BSLightingShaderMaterialBase
{
public:
    void CopyMembers(BSShaderMaterial* a_src) override;  // compared: 0x15283a0

    NiPointer<NiSourceTexture> layerTexture;              // A0
    NiPointer<NiSourceTexture> envTexture;                // A8
    NiPointer<NiSourceTexture> envMaskTexture;            // B0
    float                      parallaxLayerThickness;    // B8
    float                      parallaxRefractionScale;   // BC
    float                      parallaxInnerLayerUScale;  // C0
    float                      parallaxInnerLayerVScale;  // C4
    float                      envmapScale;               // C8
    std::uint32_t              unkCC;                     // CC
};
static_assert(sizeof(BSLightingShaderMaterialMultiLayerParallax) == 0xD0, "BSLightingShaderMaterialMultiLayerParallax size");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, layerTexture) == 0xA0, "layerTexture offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envTexture) == 0xA8, "envTexture offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envMaskTexture) == 0xB0, "envMaskTexture offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxLayerThickness) == 0xB8, "parallaxLayerThickness offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxRefractionScale) == 0xBC, "parallaxRefractionScale offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxInnerLayerUScale) == 0xC0, "parallaxInnerLayerUScale offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxInnerLayerVScale) == 0xC4, "parallaxInnerLayerVScale offset");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envmapScale) == 0xC8, "envmapScale offset");
