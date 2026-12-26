// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers; labelled there: thirdparty/scaleform/GASAmpMarkerCtorFunction_dc6e90.h, thirdparty/scaleform/GASArrayCtorFunction_d6cea0.h, thirdparty/scaleform/GASAsBroadcasterCtorFunction_db98b0.h, thirdparty/scaleform/GASBevelFilterCtorFunction_de4490.h, thirdparty/scaleform/GASBitmapDataCtorFunction_dacb80.h, thirdparty/scaleform/GASBitmapFilterCtorFunction_dddd70.h, thirdparty/scaleform/GASBlurFilterCtorFunction_de2820.h, thirdparty/scaleform/GASBooleanCtorFunction_db66f0.h, thirdparty/scaleform/GASButtonCtorFunction_ddad10.h, thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h, thirdparty/scaleform/GASColorCtorFunction_da0780.h, thirdparty/scaleform/GASColorMatrixFilterCtorFunction_de5d80.h, thirdparty/scaleform/GASDateCtorFunction_dbd6c0.h, thirdparty/scaleform/GASDropShadowFilterCtorFunction_ddf870.h, thirdparty/scaleform/GASExternalInterfaceCtorFunction_dc2dc0.h, thirdparty/scaleform/GASGlowFilterCtorFunction_de1380.h, thirdparty/scaleform/GASImeCtorFunction_dd3160.h, thirdparty/scaleform/GASMathCtorFunction_db7eb0.h, thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h, thirdparty/scaleform/GASMovieClipLoaderCtorFunction_d86330.h, thirdparty/scaleform/GASNumberCtorFunction_db5370.h, thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h, thirdparty/scaleform/GASSharedObjectCtorFunction_dcdeb0.h, thirdparty/scaleform/GASStageCtorFunction_db10e0.h, thirdparty/scaleform/GASStringCtorFunction_db3970.h, thirdparty/scaleform/GASTextSnapshotCtorFunction_dd0d50.h).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, GASPrototypeBase.h and the headers of the classes that the unit names. No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd28d60 GASGlobalContext::PopulateGlobals
// CI hash: 0xd28d60 ?PopulateGlobals@GASGlobalContext@@QEAAXPEAVGFxMovieRoot@@@Z
// AddClass, Maker, ClassReference, a_classes, a_package, objectConstructor, functionConstructor, objectPrototype, functionPrototype, movieClipConstructor, keyConstructor, keyPrototype, movieClipPrototype, hider: GUESS(low)
// GASMathCtorFunction, MathPrototype, GASArrayCtorFunction, ArrayPrototype, GASNumberCtorFunction, NumberPrototype, GASStringCtorFunction, StringPrototype, kStringName, GASBooleanCtorFunction, BooleanPrototype, GASColorCtorFunction, ColorPrototype, GASButtonCtorFunction, ButtonPrototypedd63a0, GASMovieClipLoaderCtorFunction, MovieClipLoaderPrototype, GASStageCtorFunction, StagePrototype, GASSelectionCtorFunction, SelectionPrototype, GASAsBroadcasterCtorFunction, AsBroadcasterPrototype, GASTextSnapshotCtorFunction, TextSnapshotPrototype, GASDateCtorFunction, DatePrototype, GASSharedObjectCtorFunction, SharedObjectPrototype, GASAmpMarkerCtorFunction, AmpMarkerPrototype, GASMatrixCtorFunction, MatrixPrototype, GASCapabilitiesCtorFunction, GASImeCtorFunction, ImePrototype, GASExternalInterfaceCtorFunction, ExternalInterfacePrototype, GASBitmapDataCtorFunction, BitmapDataPrototype, RegisterBitmapFilterdddd70, FilterClassSetup, FilterPrototype, FilterObject, GASDropShadowFilterCtorFunction, DropShadowFilterObject, g_functions1a39db8, GASGlowFilterCtorFunction, g_functions1a3a228, GASBlurFilterCtorFunction, g_functions1a3a658, GASBevelFilterCtorFunction, g_functions1a3aa88, GASColorMatrixFilterCtorFunction, g_functions1a3aee0: from thirdparty/scaleform/GASMathCtorFunction_db7eb0.h, thirdparty/scaleform/GASArrayCtorFunction_d6cea0.h, thirdparty/scaleform/GASNumberCtorFunction_db5370.h, thirdparty/scaleform/GASStringCtorFunction_db3970.h, thirdparty/scaleform/GASBooleanCtorFunction_db66f0.h, thirdparty/scaleform/GASColorCtorFunction_da0780.h, thirdparty/scaleform/GASButtonCtorFunction_ddad10.h, thirdparty/scaleform/GASMovieClipLoaderCtorFunction_d86330.h, thirdparty/scaleform/GASStageCtorFunction_db10e0.h, thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h, thirdparty/scaleform/GASAsBroadcasterCtorFunction_db98b0.h, thirdparty/scaleform/GASTextSnapshotCtorFunction_dd0d50.h, thirdparty/scaleform/GASDateCtorFunction_dbd6c0.h, thirdparty/scaleform/GASSharedObjectCtorFunction_dcdeb0.h, thirdparty/scaleform/GASAmpMarkerCtorFunction_dc6e90.h, thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h, thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h, thirdparty/scaleform/GASImeCtorFunction_dd3160.h, thirdparty/scaleform/GASExternalInterfaceCtorFunction_dc2dc0.h, thirdparty/scaleform/GASBitmapDataCtorFunction_dacb80.h, thirdparty/scaleform/FilterClassSetup.h, thirdparty/scaleform/GASDropShadowFilterCtorFunction_ddf870.h, thirdparty/scaleform/GASGlowFilterCtorFunction_de1380.h, thirdparty/scaleform/GASBlurFilterCtorFunction_de2820.h, thirdparty/scaleform/GASBevelFilterCtorFunction_de4490.h, thirdparty/scaleform/GASColorMatrixFilterCtorFunction_de5d80.h, labelled there
// Adapted bodies: none.
#include "GASGlobalContext_d28d60.h"

#include "GASAmpMarkerCtorFunction_dc6e90.h"
#include "GASArrayCtorFunction_d6cea0.h"
#include "GASAsBroadcasterCtorFunction_db98b0.h"
#include "GASBevelFilterCtorFunction_de4490.h"
#include "GASBitmapDataCtorFunction_dacb80.h"
#include "GASBitmapFilterCtorFunction_dddd70.h"
#include "GASBlurFilterCtorFunction_de2820.h"
#include "GASBooleanCtorFunction_db66f0.h"
#include "GASButtonCtorFunction_ddad10.h"
#include "GASCapabilitiesCtorFunction_ddd050.h"
#include "GASColorCtorFunction_da0780.h"
#include "GASColorMatrixFilterCtorFunction_de5d80.h"
#include "GASDateCtorFunction_dbd6c0.h"
#include "GASDropShadowFilterCtorFunction_ddf870.h"
#include "GASExternalInterfaceCtorFunction_dc2dc0.h"
#include "GASGlowFilterCtorFunction_de1380.h"
#include "GASImeCtorFunction_dd3160.h"
#include "GASMathCtorFunction_db7eb0.h"
#include "GASMatrixCtorFunction_da35a0.h"
#include "GASMovieClipLoaderCtorFunction_d86330.h"
#include "GASNumberCtorFunction_db5370.h"
#include "GASSelectionCtorFunction_dc5de0.h"
#include "GASSharedObjectCtorFunction_dcdeb0.h"
#include "GASStageCtorFunction_db10e0.h"
#include "GASStringCtorFunction_db3970.h"
#include "GASTextSnapshotCtorFunction_dd0d50.h"

namespace
{
    // A class name with the entry that goes into the table for it.
    using ClassReference = ClassTable::Container::ValueType::NodeRef;

    // A guess at the purpose: lets scripts name a class of a package, which Maker makes when a script first uses it.
    template <ClassMaker Maker>
    inline void AddClass(ClassTable& a_classes, GASStringContext* a_context, GASObject* a_package, const GASString& a_name)
    {
        if (!a_classes.FindValue(a_name)) {
            a_classes.hash.Add(ClassReference(a_name, ClassEntry(Maker)));
            a_package->SetMember0A(a_context, a_name, GASValue(GASValue::kClassName, a_name), MemberFlags::kNone);
        }
    }
}

// Fills the global object: the constructors of the classes that others build on, the global functions, and the names of
// the other classes, which by a guess are made on first use.
void GASGlobalContext::PopulateGlobals(GFxMovieRoot* a_movieRoot)
{
    movieRoot = a_movieRoot;
    heap = a_movieRoot->heap;
    GASStringContext context(this, 8);

    if (!globalObject) {
        globalObject = new (heap) GASGlobalObject(this);
    }

    // The prototype of each of these two constructors is set once the function prototype exists.
    FunctionRef objectConstructor(new (heap) GASObjectCtorFunction(&context));
    FunctionRef functionConstructor(new (heap) GASFunctionCtorFunction(&context));
    ScriptPtr<GASObject> objectPrototype(new (heap) GASObjectProto(&context, objectConstructor));
    ScriptPtr<GASObject> functionPrototype(new (heap) GASFunctionProto(&context, objectPrototype, functionConstructor));
    static_cast<GASObject*>(objectConstructor.function)->Set__proto__(&context, functionPrototype);
    static_cast<GASObject*>(functionConstructor.function)->Set__proto__(&context, functionPrototype);
    prototypes.Set(kObjectType, objectPrototype);
    prototypes.Set(kFunctionName, functionPrototype);

    FunctionRef movieClipConstructor(new (heap) GASMovieClipCtorFunction(&context));
    FunctionRef keyConstructor(new (heap) GASKeyCtorFunction(&context, a_movieRoot));
    ScriptPtr<GASObject> keyPrototype(new (heap) GASKeyProto(&context, objectPrototype, keyConstructor));
    prototypes.Set(kKeyName, keyPrototype);
    ScriptPtr<GASObject> movieClipPrototype(new (heap) GASMovieClipProto(&context, objectPrototype, movieClipConstructor));
    prototypes.Set(kMovieClipName, movieClipPrototype);

    AddConstMembersd1d920(globalObject, &context, g_functions20cceb0, MemberFlags::kNone);
    globalObject->SetNamedMember(&context, g_text1a28bd0, FunctionValued0bc20(&context, &Functiond199d0));
    globalObject->SetNamedMember(&context, g_text1a28be0, FunctionValued0bc20(&context, &Functiond19af0));
    globalObject->SetNamedMember(&context, g_text1a28c00, FunctionValued0bc20(&context, &Functiond1a800));
    globalObject->SetNamedMember(&context, g_text1a28c18, FunctionValued0bc20(&context, &Functiond1a140));
    globalObject->SetNamedMember(&context, g_text1a291d8, FunctionValued0bc20(&context, &Functiond26240));

    globalObject->SetMember0A(&context, builtins[kObjectType], GASValue(objectConstructor));
    globalObject->SetMember0A(&context, builtins[kFunctionName], GASValue(functionConstructor));
    globalObject->SetMember0A(&context, builtins[kMovieClipName], GASValue(movieClipConstructor));
    globalObject->SetMember0A(&context, builtins[kKeyName], GASValue(keyConstructor));

    AddClass<&ScriptClassSetup<GASMathCtorFunction, MathPrototype>::Register>(classes, &context, globalObject, builtins[kMathName]);
    AddClass<&ScriptClassSetup<GASArrayCtorFunction, ArrayPrototype>::Register>(classes, &context, globalObject, builtins[kArrayName]);
    AddClass<&ScriptClassSetup<GASNumberCtorFunction, NumberPrototype>::Register>(classes, &context, globalObject, builtins[kNumberName]);
    AddClass<&ScriptClassSetup<GASStringCtorFunction, StringPrototype>::Register>(classes, &context, globalObject, builtins[kStringName]);
    AddClass<&ScriptClassSetup<GASBooleanCtorFunction, BooleanPrototype>::Register>(classes, &context, globalObject, builtins[kBooleanName]);
    AddClass<&ScriptClassSetup<GASColorCtorFunction, ColorPrototype>::Register>(classes, &context, globalObject, builtins[kColorName]);
    AddClass<&ScriptClassSetup<GASButtonCtorFunction, ButtonPrototypedd63a0>::Register>(classes, &context, globalObject, builtins[kButtonName]);
    AddClass<&ScriptClassSetup<GASMovieClipLoaderCtorFunction, MovieClipLoaderPrototype>::Register>(classes, &context, globalObject, builtins[kMovieClipLoaderName]);
    AddClass<&RegisterLoadVarsd884e0>(classes, &context, globalObject, builtins[kLoadVarsName]);
    AddClass<&ScriptClassSetup<GASStageCtorFunction, StagePrototype>::Register>(classes, &context, globalObject, builtins[kStageName]);
    AddClass<&ScriptClassSetup<GASSelectionCtorFunction, SelectionPrototype>::Register>(classes, &context, globalObject, builtins[kSelectionName]);
    AddClass<&ScriptClassSetup<GASAsBroadcasterCtorFunction, AsBroadcasterPrototype>::Register>(classes, &context, globalObject, builtins[kAsBroadcasterName]);
    AddClass<&RegisterMousedc1600>(classes, &context, globalObject, builtins[kMouseName]);
    AddClass<&RegisterTextFieldd989c0>(classes, &context, globalObject, builtins[kTextFieldName]);
    AddClass<&RegisterTextFormatdc92d0>(classes, &context, globalObject, builtins[kTextFormatName]);
    AddClass<&ScriptClassSetup<GASTextSnapshotCtorFunction, TextSnapshotPrototype>::Register>(classes, &context, globalObject, builtins[kTextSnapshotName]);
    AddClass<&ScriptClassSetup<GASDateCtorFunction, DatePrototype>::Register>(classes, &context, globalObject, builtins[kDateName]);
    AddClass<&ScriptClassSetup<GASSharedObjectCtorFunction, SharedObjectPrototype>::Register>(classes, &context, globalObject, builtins[kSharedObjectName]);
    AddClass<&ScriptClassSetup<GASAmpMarkerCtorFunction, AmpMarkerPrototype>::Register>(classes, &context, globalObject, builtins[kAmpName]);

    geometryPackage = AddPackaged1dc00(&context, globalObject, objectPrototype, g_text1a291e8);
    AddClass<&RegisterTransformdab1b0>(classes, &context, geometryPackage, builtins[kTransformName]);
    AddClass<&PackageClassSetup<GASMatrixCtorFunction, MatrixPrototype, &GASGlobalContext::geometryPackage>::Register>(classes, &context, geometryPackage, builtins[kMatrixName]);
    AddClass<&RegisterPointdaf5c0>(classes, &context, geometryPackage, builtins[kPointName]);
    AddClass<&RegisterRectangleda9250>(classes, &context, geometryPackage, builtins[kRectangleName]);
    AddClass<&RegisterColorTransformda58b0>(classes, &context, geometryPackage, builtins[kColorTransformName]);

    imePackage = AddPackaged1dc00(&context, globalObject, objectPrototype, g_text1a291f4);
    AddClass<&GASCapabilitiesCtorFunction::Register>(classes, &context, imePackage, builtins[kCapabilitiesName]);
    AddClass<&PackageClassSetup<GASImeCtorFunction, ImePrototype, &GASGlobalContext::imePackage>::Register>(classes, &context, imePackage, builtins[kImeName]);

    externalPackage = AddPackaged1dc00(&context, globalObject, objectPrototype, g_text1a29200);
    AddClass<&PackageClassSetup<GASExternalInterfaceCtorFunction, ExternalInterfacePrototype, &GASGlobalContext::externalPackage>::Register>(classes, &context, externalPackage, builtins[kExternalInterfaceName]);

    bitmapPackage = AddPackaged1dc00(&context, globalObject, objectPrototype, g_text1a29210);
    AddClass<&PackageClassSetup<GASBitmapDataCtorFunction, BitmapDataPrototype, &GASGlobalContext::bitmapPackage>::Register>(classes, &context, bitmapPackage, builtins[kBitmapDataName]);

    filterPackage = AddPackaged1dc00(&context, globalObject, objectPrototype, g_text1a29220);
    AddClass<&RegisterBitmapFilterdddd70>(classes, &context, filterPackage, builtins[kBitmapFilterName]);
    AddClass<&FilterClassSetup<GASDropShadowFilterCtorFunction, FilterPrototype<DropShadowFilterObject, g_functions1a39db8>>::Register>(classes, &context, filterPackage, builtins[kDropShadowFilterName]);
    AddClass<&FilterClassSetup<GASGlowFilterCtorFunction, FilterPrototype<FilterObject<0x27>, g_functions1a3a228>>::Register>(classes, &context, filterPackage, builtins[kGlowFilterName]);
    AddClass<&FilterClassSetup<GASBlurFilterCtorFunction, FilterPrototype<FilterObject<0x28>, g_functions1a3a658>>::Register>(classes, &context, filterPackage, builtins[kBlurFilterName]);
    AddClass<&FilterClassSetup<GASBevelFilterCtorFunction, FilterPrototype<FilterObject<0x29>, g_functions1a3aa88>>::Register>(classes, &context, filterPackage, builtins[kBevelFilterName]);
    AddClass<&FilterClassSetup<GASColorMatrixFilterCtorFunction, FilterPrototype<FilterObject<0x2a>, g_functions1a3aee0>>::Register>(classes, &context, filterPackage, builtins[kColorMatrixFilterName]);

    Functiond35bc0();

    // NOTE: original passes 4 as the flags of the visit. That it lets the visitor see hidden members too is a guess.
    MemberHiderd28d60 hider(globalObject, &context);
    globalObject->VisitMembers(&context, &hider, 4);
}
