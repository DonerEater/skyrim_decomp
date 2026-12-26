// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through MemoryManager.h, community declarations and symbol-file names; through ConcreteFormFactory.h and IFormFactory.h, community declarations and CrashLogger PDB names; through BSFixedString.h and TESForm.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:23156 (similar body: TESObjectSTAT::TESObjectSTAT, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_6_o2.cpp:159 (similar body: TESObjectSTAT::TESObjectSTAT, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// ConcreteFormFactory<TESObjectSTAT, 34>, TESObject, TESBoundObject, TESModelTextureSwap, TESObjectSTAT: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConcreteFormFactory<TESObjectSTAT, 34>::CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger PDB (59818@2026.10.24) calls this address TESObjectSTAT::Create, and the image has it in the second slot of the factory
// TESObjectSTAT::operator new, a_size, a_rhs, kStaticFormType, TESObjectSTATData::TESObjectSTATData, TESObjectSTATData::unk04, TESObjectSTATData::unk11, TESObjectSTATBytes11, ::unk11, ::unk12, ::unk13, TESObjectSTATData::unk14: GUESS(low)
// NiNPShortPoint3, ::x, ::y, ::z, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, ::boundMax, TESBoundObject::boundData, ::pad2C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource, BSResource::ID, TESModelTextureSwap::AlternateTexture, ::model, ::textures, ::addons, ::numTextures, ::numAddons, ::pad24, ::alternateTextures, ::numAlternateTextures, ::pad34: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first six members belong to its base TESModel there
// TESObjectSTATData, ::materialThresholdAngle, ::materialObj, ::flags, BGSMaterialObject, TESObjectSTAT::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header has flags four bytes wide
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSMaterialObject;

namespace BSResource
{
    struct ID;
}

constexpr FormType kStaticFormType = static_cast<FormType>(34);

class TESObject : public TESForm
{
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESBoundObject : public TESObject
{
public:
    // The corners of the object's bounding box.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    TESBoundObject();

    BOUND_DATA    boundData;  // 20
    std::uint32_t pad2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The members of the model base are declared here with those of the texture swap.
class TESModelTextureSwap : public BaseFormComponent
{
public:
    struct AlternateTexture;

    TESModelTextureSwap();

    BSFixedString     model;                 // 08
    BSResource::ID*   textures;              // 10
    std::uint32_t*    addons;                // 18
    std::uint16_t     numTextures;           // 20
    std::uint16_t     numAddons;             // 22
    std::uint32_t     pad24;                 // 24
    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
    std::uint32_t     pad34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// Three bytes beside the flags; what they are for is not known. The accepted units of 0x263f70 and 0x287850 have
// flags four bytes wide; here the constructor sets the first byte and these three apart from each other.
struct TESObjectSTATBytes11
{
    std::uint8_t unk11;  // 0
    std::uint8_t unk12;  // 1
    std::uint8_t unk13;  // 2
};

struct TESObjectSTATData
{
    TESObjectSTATData() : materialThresholdAngle(90.0f), materialObj(nullptr), flags(0), unk11() {}

    float materialThresholdAngle;    // 00
    std::uint32_t unk04;             // 04
    BGSMaterialObject* materialObj;  // 08
    std::uint8_t flags;              // 10
    TESObjectSTATBytes11 unk11;      // 11
    std::uint32_t unk14;             // 14
};
static_assert(sizeof(TESObjectSTATData) == 0x18, "TESObjectSTATData size");

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    TESObjectSTAT() { formType = kStaticFormType; }
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TESObjectSTATData data;  // 68
};
static_assert(sizeof(TESObjectSTAT) == 0x80, "the allocation size the factory requests");
