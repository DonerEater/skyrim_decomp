// Source exposure: mixed (CrashLogger PDB names; run-time type information of the pinned image; names of the 2013 linker map; body shape from the sibling momusdigital/f4_decomp@ac7151ed; one class name from the sibling momusdigital/f3_decomp@f5bac1b5; declarations of unmapped/support/Ownerf671f0_f671f0.h, bshavok/Ownerf68580.h, gamebryo/nianimation/BSAnimNotes_f8aab0.h, gamebryo/nianimation/BSFrustumFOVController_f8d610.h, gamebryo/nianimation/BSGrabIKNote_f8b150.h, gamebryo/nianimation/BSLookIKNote_f8ba20.h, gamebryo/nianimation/BSTreadTransfInterpolator_f8cb50.h, gamebryo/nianimation/NiBSplineBasisData_f76790.h, gamebryo/nianimation/NiBSplineColorInterpolator_f780d0.h, gamebryo/nianimation/NiBSplineCompFloatInterpolator_f78e50.h, gamebryo/nianimation/NiBSplineCompPoint3Interpolator_f794c0.h, gamebryo/nianimation/NiBSplineCompTransformInterpolator_f7a1a0.h, gamebryo/nianimation/NiBSplinePoint3Interpolator_f7ad10.h, gamebryo/nianimation/NiBlendAccumTransformInterpolator_f6af70.h, gamebryo/nianimation/NiBlendBoolInterpolator_f72b00.h, gamebryo/nianimation/NiBoolData_f750c0.h, gamebryo/nianimation/NiColorData_f621f0.h, gamebryo/nianimation/NiColorExtraDataController_f7c030.h, gamebryo/nianimation/NiColorInterpolator_f62610.h, gamebryo/nianimation/NiFloatData_f60fa0.h, gamebryo/nianimation/NiFloatExtraDataController_f690c0.h, gamebryo/nianimation/NiFloatsExtraDataController_f7c720.h, gamebryo/nianimation/NiLookAtController_f7f540.h, gamebryo/nianimation/NiLookAtInterpolator_f80290.h, gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.h, gamebryo/nianimation/NiPosData_f71af0.h, gamebryo/nianimation/NiRotData_f86840.h, gamebryo/nianimation/NiSequenceStreamHelper_f881b0.h, gamebryo/nianimation/NiTransformController.h, gamebryo/nianimation/NiTransformData_f70b30.h, gamebryo/nianimation/NiVisController_f8a260.h, gamebryo/nianimation/Ownerf7f0b0.h, gamebryo/nimain/NiBSplineData_f76df0.h, gamebryo/nimain/NiMorphData_f81790.h, gamebryo/nimain/NiStringPalette_f885a0.h, gamebryo/nimain/NiUVData_f89950.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf67230 Ownerf671f0::Callbackf67230
// CI hash: 0xf67230 ?Callbackf67230@Ownerf671f0@@SAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_3_o2.cpp:913
// Adapted bodies: Ownerf671f0::Callbackf67230, from src/f4staging/f4blk_141c20000_3_o2.cpp (0x141c23d40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Ownerf671f0_f67230.h"

// Does nothing while g_flag331ec18 is set; Callbackf67730 clears it. Otherwise registers each create function under a
// class name, then one function that runs after a load. The create functions of NiBoolData, NiTransformController and
// NiTransformData_f70b30 are each registered twice, from two different text addresses.
void Ownerf671f0::Callbackf67230()
{
    if (g_flag331ec18) {
        return;
    }
    g_flag331ec18 = true;
    NiStream::RegisterLoader(g_text1a54580, NiBlendAccumTransformInterpolator::CreateObject);
    NiStream::RegisterLoader(g_text1a545a8, NiBlendBoolInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a545c0, NiBlendColorInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a545e0, NiBlendFloatInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54600, NiBlendPoint3Interpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54620, NiBlendQuaternionInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54640, Ownerf68580::Functionf68580);
    NiStream::RegisterLoader(g_text1a54660, NiBoolData::CreateObject);
    NiStream::RegisterLoader(g_text1a54670, NiBoolInterpolator::Functionf75f00);
    NiStream::RegisterLoader(g_text1a54688, Functionf764e0);
    NiStream::RegisterLoader(g_text1a546a8, NiBSplineBasisData::CreateObject);
    NiStream::RegisterLoader(g_text1a546c0, NiBSplineData::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a546d0, NiBSplineColorInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a546f0, NiBSplineCompColorInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54710, NiBSplineCompFloatInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54730, NiBSplineCompPoint3Interpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54750, NiBSplineCompTransformInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54778, Functionf7a8f0);
    NiStream::RegisterLoader(g_text1a54798, NiBSplinePoint3Interpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a547b8, Functionf7bd60);
    NiStream::RegisterLoader(g_text1a53798, NiColorData::CreateObject);
    NiStream::RegisterLoader(g_text1a547d8, NiColorExtraDataController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a53870, NiColorInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a515d8, Ownerf52d70::Functionf52d70);
    NiStream::RegisterLoader(g_text1a51f08, Ownerf5add0::Functionf5add0);
    NiStream::RegisterLoader(g_text1a533d8, NiFloatData::CreateObject);
    NiStream::RegisterLoader(g_text1a547f8, NiFloatExtraDataController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a534b0, NiFloatInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54818, NiFloatsExtraDataController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54838, EhContextCreateDerived2::Opf7d570);
    NiStream::RegisterLoader(g_text1a54860, NiTransformController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54878, NiTransformData_f70b30::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54888, NiKeyframeManager_f7dc40::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a548a0, Functionf7eb60);
    NiStream::RegisterLoader(g_text1a548b8, Ownerf7f0b0::Functionf7f0b0);
    NiStream::RegisterLoader(g_text1a548d0, NiLookAtController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a548e8, NiLookAtInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54900, NiMorphData::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a52cc0, NiMultiTargetTransformController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54910, NiPathController::CreateObject);
    NiStream::RegisterLoader(g_text1a540a0, NiPathInterpolator::CreateObject);
    NiStream::RegisterLoader(g_text1a54928, NiPoint3Interpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54940, NiPosData::CreateObject);
    NiStream::RegisterLoader(g_text1a54950, NiQuaternionInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54970, EhContextCreateDerived2::Opf86410);
    NiStream::RegisterLoader(g_text1a54988, NiRotData::CreateObject);
    NiStream::RegisterLoader(g_text1a54998, NiSequence::Create);
    NiStream::RegisterLoader(g_text1a549a8, NiSequenceStreamHelper::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a549c0, NiStringPalette::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a549d0, EhContextCreateDerived2::Opf88e80);
    NiStream::RegisterLoader(g_text1a549e8, NiTransformController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a00, NiTransformData_f70b30::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a53d90, NiTransformInterpolator::CreateObject);
    NiStream::RegisterLoader(g_text1a54a10, NiUVData_f89950::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a20, NiVisController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a30, BSAnimNotes::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a40, BSGrabIKNote::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a50, BSLookIKNote::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a60, BSRotAccumTransfInterpolator_f8c0b0::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54a80, BSTreadTransfInterpolator::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54aa0, BSBlendTreadTransfInterpolator::CreateObject);
    NiStream::RegisterLoader(g_text1a52e28, BSMultiTargetTreadTransfController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54ac0, BSFrustumFOVController::CreateStreamObject);
    NiStream::RegisterLoader(g_text1a54ad8, NiBoolData::CreateObject);
    NiStream::RegisterPostProcessFunction(Objf71bb0::Functionf71bb0);
}
