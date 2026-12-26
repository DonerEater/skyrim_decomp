// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASColorCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// ColorTarget, ColorTarget::character, ColorObject, ColorObject::target, ColorPrototype, Functionda0630, g_functions1a307e0, a_context, a_prototype: GUESS(low) STANDIN
#pragma once

#include "ScriptClassSetup.h"

// What a Color object works on: a weak reference, which the destructor in the merged ASObjectda0240.h gives up. Declared again:
// that header brings another view of GASObject.
struct ColorTarget
{
    // Starts without a target.
    ColorTarget() :
        character(nullptr)
    {
    }

    void* character;  // 00
};

// An object that changes the color of a movie clip.
class ColorObject : public GASObject
{
public:
    static constexpr int kType = 0x0B;

    ColorObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~ColorObject() override;

    ColorTarget target;  // 68, presumably the movie clip whose color changes
};
static_assert(sizeof(ColorObject) == 0x70, "ColorObject size");

// The function that script code calls to make an object of the class; not defined here (0xda0630).
void Functionda0630();

// The functions of the prototype object.
extern const NameFunction g_functions1a307e0[];

class GASColorCtorFunction : public GASCFunctionObject
{
public:
    explicit GASColorCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functionda0630)
    {
    }
    ~GASColorCtorFunction() override;
};

using ColorPrototype = BuiltinPrototype<ColorObject, g_functions1a307e0>;
