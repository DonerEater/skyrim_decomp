// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations, here and through the included headers).
// Code origin: written from the pinned image listing; the copy of the filter record comes from FilterArrayd30970_d30970.h, which names its sources. No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASEnvironment, GASEnvironment::globalContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// FreeFunction_ddd9e0, FilterObjectddd9e0, MakeObjectd2c5e0, a_environment, a_filter, a_package, a_className, a_argumentCount, a_firstArgument, unk000, filter, kind, name, object: GUESS(low) STANDIN
// kKindMask, FilterClassName, kDropShadowFilter, kGlowFilter, kBlurFilter, kBevelFilter, kColorMatrixFilter: GUESS(low); class numbers, the first one as in the merged GASDropShadowFilterCtorFunction_ddf870.h, the others from the kind that selects them
// GASObject, GASGlobalContext, GASString: from GASPrototypeBase.h; GFxPlaceObjectUnpackedData: from FilterArrayd30970_d30970.h; labelled there
#pragma once

#include "FilterArrayd30970_d30970.h"
#include "GASPrototypeBase.h"

#include <cstddef>
#include <cstdint>

// What a script runs in.
class GASEnvironment
{
public:
    // Presumably makes an object of a class that a package holds and passes the arguments from the stack to its constructor.
    GASObject* MakeObjectd2c5e0(GASObject* a_package, const GASString& a_className, int a_argumentCount, int a_firstArgument);  // callee at 0xd2c5e0

    std::uint8_t      unk000[0xF0];   // 000
    GASGlobalContext* globalContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, globalContext) == 0xF0, "globalContext offset");

// The kind in the first byte of a filter record; the bits above it are options.
constexpr std::uint8_t kKindMask = 0xF;

// The numbers of the built-in filter classes.
enum FilterClassName
{
    kDropShadowFilter = 0x26,
    kGlowFilter = 0x27,
    kBlurFilter = 0x28,
    kBevelFilter = 0x29,
    kColorMatrixFilter = 0x2A
};

// A script object that holds a whole filter record. The merged FilterObject in FilterClassSetup.h has the same size, but splits
// the record into a word and the settings, so the record cannot be copied into it as one.
class FilterObjectddd9e0 : public GASObject
{
public:
    ~FilterObjectddd9e0() override;

    GFxPlaceObjectUnpackedData::Filter filter;  // 68
};
static_assert(offsetof(FilterObjectddd9e0, filter) == 0x68, "filter offset");
static_assert(sizeof(FilterObjectddd9e0) == 0x108, "FilterObjectddd9e0 size");

// Makes the script object for a filter of a display object; null for a kind without a script class.
GASObject* FreeFunction_ddd9e0(GASEnvironment* a_environment, const GFxPlaceObjectUnpackedData::Filter& a_filter);  // compared: 0xddd9e0
