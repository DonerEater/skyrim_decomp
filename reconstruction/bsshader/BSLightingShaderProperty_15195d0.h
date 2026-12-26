// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; the executable's run-time type information; locations in the Fallout siblings reported by the origin check, not opened).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderProperty, BSShaderProperty, BSLightingShaderMaterialBase, BSShaderMaterial, NiAVObject, NiNode, BSFadeNode, BSGeometry, NiSourceTexture, NiRefObject: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderProperty::InitializeShader: CRASHLOGGER_PDB(59818@2026.10.24); its prototype returns unsigned int, this declaration returns void
// BSShaderProperty::flags, BSShaderProperty::material, BSLightingShaderMaterialBase::diffuseTexture, BSLightingShaderMaterialBase::rimSoftLightingTexture, BSLightingShaderMaterialBase::textureClampMode, BSLightingShaderMaterialBase::specularPower: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::name, NiAVObject::parent, NiAVObject::AsFadeNode, NiRefObject::DeleteThis, BSLightingShaderMaterialBase::ReceiveValuesFromRootMaterial, unk80, a_rhs, a_rimLighting, a_softLighting, a_backLighting, a_geometry: GUESS(low)
// IncRefCount, DecRefCount, T, NiRefObject::refCount, NiPointer, g_defaultWhiteTexture, Slot01..Slot09, unk fields: GUESS(low)
// unk0C, unk08, unk10, unk18, unk38, unk40, unk50, unk68, unk74, unk88, unk8C, ptr, count, newPtr, oldPtr: GUESS(low)
// a_specular, a_modelSpaceNormals, a_fadeNodeName, a_geometryName: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_8_o2.cpp:120 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:446 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_e_f4.cpp:392 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFadeNode;
class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference, atomically.
    void IncRefCount()
    {
        // Atomic reference count increment.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    // Drops one reference and deletes the object when none is left.
    void DecRefCount()
    {
        // Atomic reference count decrement.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
        if (count == 0)
        {
            DeleteThis();
        }
    }

    // volatile: reference count updated atomically by interlocked operations.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

class NiSourceTexture : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* newPtr = a_rhs.ptr;
        T* oldPtr = ptr;
        if (oldPtr != newPtr)
        {
            if (newPtr)
            {
                newPtr->IncRefCount();
            }
            ptr = newPtr;
            if (oldPtr)
            {
                oldPtr->DecRefCount();
            }
        }
        return *this;
    }

    // Whether an object is held.
    explicit operator bool() const
    {
        return ptr != nullptr;
    }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer<NiSourceTexture>) == 0x08, "NiPointer size");

class NiAVObject : public NiRefObject
{
public:
    virtual void        Slot02();      // 02
    virtual void        Slot03();      // 03
    virtual void        Slot04();      // 04
    virtual BSFadeNode* AsFadeNode();  // 05 (+0x28)

    const char*  name;        // 10
    std::uint8_t unk18[0x18]; // 18
    NiNode*      parent;      // 30
};
static_assert(offsetof(NiAVObject, name) == 0x10, "NiAVObject::name offset");
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiNode : public NiAVObject
{
};

class BSGeometry : public NiAVObject
{
};

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06
    virtual void Slot07();        // 07

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void ReceiveValuesFromRootMaterial(
        bool        a_specular,
        bool        a_rimLighting,
        bool        a_softLighting,
        bool        a_backLighting,
        bool        a_modelSpaceNormals,
        const char* a_fadeNodeName,
        const char* a_geometryName);  // 0A (+0x50)

    std::uint8_t               unk38[0x10];             // 38
    NiPointer<NiSourceTexture> diffuseTexture;          // 48
    std::uint8_t               unk50[0x10];             // 50
    NiPointer<NiSourceTexture> rimSoftLightingTexture;  // 60
    std::uint8_t               unk68[0x08];             // 68
    std::int32_t               textureClampMode;        // 70
    std::uint8_t               unk74[0x14];             // 74
    float                      specularPower;           // 88
    std::uint8_t               unk8C[0x14];             // 8C
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");
static_assert(offsetof(BSLightingShaderMaterialBase, diffuseTexture) == 0x48, "diffuseTexture offset");
static_assert(offsetof(BSLightingShaderMaterialBase, rimSoftLightingTexture) == 0x60, "rimSoftLightingTexture offset");
static_assert(offsetof(BSLightingShaderMaterialBase, textureClampMode) == 0x70, "textureClampMode offset");
static_assert(offsetof(BSLightingShaderMaterialBase, specularPower) == 0x88, "specularPower offset");

extern NiPointer<NiSourceTexture> g_defaultWhiteTexture;

class BSShaderProperty : public NiRefObject
{
public:
    std::uint8_t      unk10[0x28];  // 10
    std::uint64_t     flags;        // 38
    std::uint8_t      unk40[0x38];  // 40
    BSShaderMaterial* material;     // 78
    std::uint8_t      unk80[0x08];  // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    void InitializeShader(BSGeometry* a_geometry);  // compared: 0x15195d0

    std::uint8_t unk88[0xD8];  // 88
};
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty size");
