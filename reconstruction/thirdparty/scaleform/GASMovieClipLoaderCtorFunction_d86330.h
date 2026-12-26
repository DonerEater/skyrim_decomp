// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASMovieClipLoaderCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// LoaderTable, LoaderTable::table, MovieClipLoaderObject, MovieClipLoaderObject::names, MovieClipLoaderPrototype, Functiond85bd0, g_functions1a2e300, a_context, a_prototype: GUESS(low) STANDIN
#pragma once

#include "ScriptClassSetup.h"

// A hash table, presumably of names; the merged NameTable_d854c0 is the same class but declares its constructor without a body.
struct LoaderTable
{
    // Starts without entries.
    LoaderTable() :
        table(nullptr)
    {
    }

    void* table;  // 00
};

// An object that loads movie clips. The merged MovieClipLoader_d85640 cannot be used here: its header defines
// another GASPrototypeBase.
class MovieClipLoaderObject : public GASObject
{
public:
    static constexpr int kType = 0x1D;

    MovieClipLoaderObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~MovieClipLoaderObject() override;

    LoaderTable names;  // 68, as in the merged MovieClipLoader_d85640
};
static_assert(sizeof(MovieClipLoaderObject) == 0x70, "MovieClipLoaderObject size");

// The function that script code calls to make an object of the class; not defined here (0xd85bd0).
void Functiond85bd0();

// The functions of the prototype object.
extern const NameFunction g_functions1a2e300[];

class GASMovieClipLoaderCtorFunction : public GASCFunctionObject
{
public:
    explicit GASMovieClipLoaderCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiond85bd0)
    {
    }
    ~GASMovieClipLoaderCtorFunction() override;
};

using MovieClipLoaderPrototype = BuiltinPrototype<MovieClipLoaderObject, g_functions1a2e300>;
