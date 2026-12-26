// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASTextSnapshotCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// TextSnapshotObject, TextSnapshotObject::snapshot, TextSnapshotPrototype, kTextSnapshotFlags, g_functions1a37bf0, a_context, a_prototype, a_constructor: GUESS(low) STANDIN
// GFxStaticTextCharacter: GUESS(low); from GFxStaticTextCharacter_e07fb0.h, labelled there
#pragma once

#include "GFxStaticTextCharacter_e07fb0.h"
#include "ScriptClassSetup.h"

// The property bits of the functions of TextSnapshot.
constexpr std::uint8_t kTextSnapshotFlags = 6;

// An object that holds the static text of a movie clip.
class TextSnapshotObject : public GASObject
{
public:
    static constexpr int kType = 0x2B;

    TextSnapshotObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~TextSnapshotObject() override;

    GFxStaticTextCharacter snapshot;  // 68
};
static_assert(sizeof(TextSnapshotObject) == 0x90, "TextSnapshotObject size");

// The functions of the prototype object.
extern const NameFunction g_functions1a37bf0[];

// The constructor of TextSnapshot has no function that script code could call.
class GASTextSnapshotCtorFunction : public GASCFunctionObject
{
public:
    explicit GASTextSnapshotCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, nullptr)
    {
    }
    ~GASTextSnapshotCtorFunction() override;
};

// The prototype object of TextSnapshot; its functions have other property bits than those of most classes.
class TextSnapshotPrototype : public ScriptPrototype<TextSnapshotObject>
{
public:
    TextSnapshotPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
        ScriptPrototype(a_context, a_prototype, a_constructor)
    {
        AddFunctionsd13360(this, a_context, g_functions1a37bf0, kTextSnapshotFlags);
    }
    ~TextSnapshotPrototype() override;
};
static_assert(sizeof(TextSnapshotPrototype) == 0xD0, "TextSnapshotPrototype size");
