// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers GFxPlaceObjectUnpackedData_dde680.h, GASPrototypeBase.h and StringDHcfcc30.h, labelled there).
// Code origin: adapted from 0xd874f0 (reconstruction/thirdparty/scaleform/GASLoadVarsProto_d874f0.cpp), the constructor of another prototype object; the members come from the pinned image listing. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASTextFormatProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TextFormatObjectdc8610, CharacterSettingsdc8610, ParagraphSettingsdc8610, OpaqueColordc8610: GUESS(low) STANDIN
// GColor, colorData, raw: from GFxPlaceObjectUnpackedData_dde680.h, labelled there
// refCount, unk08, unk18, unk28, unk30, color, unk3c, unk40, unk42, unk10, g_functions1a37168, a_context, a_prototype, a_constructor, a_heap, unk68, unkB0: GUESS(low)
// GASObject, GASObjectInterface, Set__proto__, GASStringContext, globalContext, heap, GMemoryHeap, FunctionRef, NameFunction, MemberFlags, kReadOnly, ScriptPrototype, AddFunctionsd13360: from thirdparty/scaleform/GASPrototypeBase.h, labelled there
// StringDHcfcc30: from unmapped/support/StringDHcfcc30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxPlaceObjectUnpackedData_dde680.h"
#include "GASPrototypeBase.h"
#include "unmapped/support/StringDHcfcc30.h"

// The functions of the prototype object.
extern const NameFunction g_functions1a37168[];

// A GColor with a start value. guess: opaque black.
struct OpaqueColordc8610 : GColor
{
    // Sets the start value.
    OpaqueColordc8610() { colorData.raw = 0xFF000000; }
};

// The settings of a run of characters. It starts with one reference, empty texts and the start value of the color.
struct CharacterSettingsdc8610
{
    // Makes the two texts on the given heap.
    explicit CharacterSettingsdc8610(GMemoryHeap* a_heap) :
        unk08(a_heap),
        unk18(a_heap)
    {}

    std::uint32_t  refCount = 1;    // 00
    StringDHcfcc30 unk08;           // 08
    StringDHcfcc30 unk18;           // 18
    std::uint64_t  unk28 = 0;       // 28
    std::uint64_t  unk30 = 0;       // 30
    OpaqueColordc8610 color;        // 38
    std::uint32_t  unk3c = 0;       // 3C
    std::uint8_t   unk40 = 0;       // 40
    std::uint16_t  unk42 = 0;       // 42
};
static_assert(sizeof(CharacterSettingsdc8610) == 0x48, "CharacterSettingsdc8610 size");

// The settings of a paragraph, with one reference.
struct ParagraphSettingsdc8610
{
    std::uint32_t refCount = 1;  // 00
    std::uint64_t unk08 = 0;     // 08
    std::uint64_t unk10 = 0;     // 10
    std::uint32_t unk18 = 0;     // 18
};
static_assert(sizeof(ParagraphSettingsdc8610) == 0x20, "ParagraphSettingsdc8610 size");

// The script object that holds a text format.
class TextFormatObjectdc8610 : public GASObject
{
public:
    // Makes an object with default settings and gives it its prototype.
    TextFormatObjectdc8610(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context),
        unk68(a_context->globalContext->heap)
    {
        GASObjectInterface::Set__proto__(a_context, a_prototype);  // callee at 0xcf8630
    }
    ~TextFormatObjectdc8610() override;

    CharacterSettingsdc8610 unk68;  // 68
    ParagraphSettingsdc8610 unkB0;  // B0
};
static_assert(offsetof(TextFormatObjectdc8610, unkB0) == 0xB0, "unkB0 offset");
static_assert(sizeof(TextFormatObjectdc8610) == 0xD0, "TextFormatObjectdc8610 size");

// The prototype object of TextFormat.
class GASTextFormatProto : public ScriptPrototype<TextFormatObjectdc8610>
{
public:
    GASTextFormatProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xdc8610
    ~GASTextFormatProto() override;
};
