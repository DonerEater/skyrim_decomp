// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; FO4 PDB names; names from the linker map of the 2013 Skyrim build; sibling sources; bscore/AutoMemContext.h, labelled there).
// Code origin: NiPointer::~NiPointer adapted from the sibling files cited below (CC0-1.0); everything else reconstructed from the pinned image listing.
// Adapted bodies: NiPointer::~NiPointer, from the fnv_decomp and f3_decomp files cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// The origin check also reports NiRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753, NiPointer::~NiPointer as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// _ptr, data, x, y, _data, _size, _capacity, TESImageSpaceModifier, ImageSpaceModifierData, TESImageSpaceModifier::formEditorID, BSStringT, BSString, NiRefObject, NiRefObject::DeleteThis, NiPointer, NiFloatInterpolator, NiColorInterpolator, NiPoint2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DecRefCount, ppInterpolator: SYMBOLS(fo4-pdb)
// TESImageSpaceModifier::TESImageSpaceModifier: SYMBOLS(tesv-2013-map)
// TESForm::MakeTemporary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierData::MultAdd, ImageSpaceModifierData::MinMax, ImageSpaceModifierData::HDR, ImageSpaceModifierData::Bloom, ImageSpaceModifierData::Cinematic, ImageSpaceModifierData::DOF, ::mult, ::add, ::min, ::max, ::eyeAdaptSpeed, ::bloomBlurRadius, ::bloomThreshold, ::bloomScale, ::targetLum, ::sunlightScale, ::skyScale, ::empty, ::saturation, ::brightness, ::contrast, ::strength, ::distance, ::range, ::useTarget, ::animatable, ::duration, ::hdr, ::bloom, ::cinematic, ::tintColor, ::blurRadius, ::doubleVisionStrength, ::radialBlurStrength, ::radialBlurRampUp, ::radialBlurStart, ::useTargetForRadialBlur, ::radialBlurCenter, ::dof, ::radialBlurRampDown, ::radialBlurDownStart, ::fadeColor, ::motionBlurStrength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierData::DOF::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's mode enumeration is a plain byte value here
// refCount, g_defaultGetHitIMod, unk0C, unk114: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// T, context, count, dofDistance, dofRange, dofStrength: GUESS(low) STANDIN; placeholder names
// unk01, unk02, unk0E, unk1B, unk1C, unkC9, unkCA: GUESS(low); storage that the code here does not read
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of skyrim_shared/forms/TESForm.h, declared for the constructor and MakeTemporary, which that header lacks
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();  // 01

    // Gives up one reference; the last one destroys the object.
    void DecRefCount()
    {
        // Atomic reference count decrement across threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: reference count modified atomically across threads
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    // Gives up the reference it holds.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;
};

class NiFloatInterpolator : public NiRefObject {};
class NiColorInterpolator : public NiRefObject {};

template <class T>
class BSStringT
{
public:
    BSStringT() : _data(nullptr), _size(0), _capacity(0) {}
    ~BSStringT();

    const T* _data;          // 00
    std::uint16_t _size;     // 08
    std::uint16_t _capacity; // 0A
    std::uint32_t unk0C;     // 0C
};
using BSString = BSStringT<char>;
static_assert(sizeof(BSString) == 0x10, "BSString size");

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    void MakeTemporary();  // callee at 0x1e6260

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint2
{
    float x;
    float y;
};

// The block of the unit of 0x2a8120: the same data members in the same order, without its Clear.
struct ImageSpaceModifierData
{
    template <class T>
    struct MultAdd
    {
        T mult;
        T add;
    };
    template <class T>
    struct MinMax
    {
        MultAdd<T> min;
        MultAdd<T> max;
    };
    struct HDR
    {
        MultAdd<float> eyeAdaptSpeed;     // 00
        MultAdd<float> bloomBlurRadius;   // 08
        MultAdd<float> bloomThreshold;    // 10
        MultAdd<float> bloomScale;        // 18
        MinMax<float> targetLum;          // 20
        MultAdd<float> sunlightScale;     // 30
        MultAdd<float> skyScale;          // 38
        MultAdd<float> empty[6];          // 40
    };
    struct Bloom
    {
        MultAdd<float> empty[3];          // 00
    };
    struct Cinematic
    {
        MultAdd<float> saturation;        // 00
        MultAdd<float> brightness;        // 08
        MultAdd<float> contrast;          // 10
        MultAdd<float> empty;             // 18
    };
    struct DOF
    {
        std::uint32_t strength;  // 00
        std::uint32_t distance;  // 04
        std::uint32_t range;     // 08
        bool useTarget;          // 0C
        std::uint8_t flags;      // 0D
        std::uint16_t unk0E;     // 0E
    };

    bool animatable;                     // 00
    std::uint8_t unk01;                  // 01
    std::uint16_t unk02;                 // 02
    float duration;                      // 04
    HDR hdr;                             // 08
    Bloom bloom;                         // 78
    Cinematic cinematic;                 // 90
    std::uint32_t tintColor;             // B0
    std::uint32_t blurRadius;            // B4
    std::uint32_t doubleVisionStrength;  // B8
    std::uint32_t radialBlurStrength;    // BC
    std::uint32_t radialBlurRampUp;      // C0
    std::uint32_t radialBlurStart;       // C4
    bool useTargetForRadialBlur;         // C8
    std::uint8_t unkC9;                  // C9
    std::uint16_t unkCA;                 // CA
    NiPoint2 radialBlurCenter;           // CC
    DOF dof;                             // D4
    std::uint32_t radialBlurRampDown;    // E4
    std::uint32_t radialBlurDownStart;   // E8
    std::uint32_t fadeColor;             // EC
    std::uint32_t motionBlurStrength;    // F0
};
static_assert(sizeof(ImageSpaceModifierData) == 0xF4, "ImageSpaceModifierData size");

class TESImageSpaceModifier : public TESForm
{
public:
    TESImageSpaceModifier();  // compared: 0x2a6bc0

    ImageSpaceModifierData data;                       // 020
    std::uint32_t unk114;                              // 114
    NiPointer<NiFloatInterpolator> ppInterpolator[21][2];  // 118
    NiPointer<NiFloatInterpolator> blurRadius;         // 268
    NiPointer<NiFloatInterpolator> doubleVisionStrength;// 270
    NiPointer<NiColorInterpolator> tintColor;          // 278
    NiPointer<NiColorInterpolator> fadeColor;          // 280
    NiPointer<NiFloatInterpolator> radialBlurStrength; // 288
    NiPointer<NiFloatInterpolator> radialBlurRampUp;   // 290
    NiPointer<NiFloatInterpolator> radialBlurStart;    // 298
    NiPointer<NiFloatInterpolator> radialBlurRampDown; // 2A0
    NiPointer<NiFloatInterpolator> radialBlurDownStart;// 2A8
    NiPointer<NiFloatInterpolator> dofStrength;        // 2B0
    NiPointer<NiFloatInterpolator> dofDistance;        // 2B8
    NiPointer<NiFloatInterpolator> dofRange;           // 2C0
    NiPointer<NiFloatInterpolator> motionBlurStrength; // 2C8
    BSString formEditorID;                             // 2D0
};
static_assert(offsetof(TESImageSpaceModifier, data) == 0x20, "data");
static_assert(offsetof(TESImageSpaceModifier, ppInterpolator) == 0x118, "ppInterpolator");
static_assert(offsetof(TESImageSpaceModifier, blurRadius) == 0x268, "blurRadius");
static_assert(offsetof(TESImageSpaceModifier, radialBlurStrength) == 0x288, "radialBlurStrength");
static_assert(offsetof(TESImageSpaceModifier, dofStrength) == 0x2B0, "dofStrength");
static_assert(offsetof(TESImageSpaceModifier, motionBlurStrength) == 0x2C8, "motionBlurStrength");
static_assert(offsetof(TESImageSpaceModifier, formEditorID) == 0x2D0, "formEditorID");
static_assert(sizeof(TESImageSpaceModifier) == 0x2E0, "TESImageSpaceModifier size");

extern TESImageSpaceModifier g_defaultGetHitIMod;
