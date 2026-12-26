// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations, here and through the included headers).
// Code origin: written from the pinned image listing; the copy of the filter record comes from FilterArrayd30970_d30970.h, which names its sources. No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// CI hash: 0xddd9e0 ?FreeFunction_ddd9e0@@YAPEAVGASObject@@PEAVGASEnvironment@@AEBUFilter@GFxPlaceObjectUnpackedData@@@Z
// 0xddd9e0 FreeFunction_ddd9e0
// Adapted bodies: none in this unit; the filter copy is adapted in FilterArrayd30970_d30970.h.
#include "FreeFunction_ddd9e0.h"

// Picks the filter class for the kind, makes an object of it without arguments and copies the filter into the object.
GASObject* FreeFunction_ddd9e0(GASEnvironment* a_environment, const GFxPlaceObjectUnpackedData::Filter& a_filter)
{
    using FilterType = GFxPlaceObjectUnpackedData::FilterType;
    const FilterType kind = static_cast<FilterType>(a_filter.filterType & kKindMask);
    FilterClassName name;
    if (kind == FilterType::kBlur) {
        name = kBlurFilter;
    } else if (kind == FilterType::kDropShadow) {
        name = kDropShadowFilter;
    } else if (kind == FilterType::kGlow) {
        name = kGlowFilter;
    } else if (kind == FilterType::kBevel) {
        name = kBevelFilter;
    } else if (kind == FilterType::kAdjustColor) {
        name = kColorMatrixFilter;
    } else {
        return nullptr;
    }

    FilterObjectddd9e0* const object = static_cast<FilterObjectddd9e0*>(
        a_environment->MakeObjectd2c5e0(a_environment->globalContext->filterPackage, a_environment->globalContext->builtins[name], 0, -1));
    if (object) {
        object->filter = a_filter;
    }
    return object;
}
