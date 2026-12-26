// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through the included headers; CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the prototype class is the merged BuiltinPrototype (thirdparty/scaleform/ScriptClassSetup.h); the object class is taken from thirdparty/scaleform/GASMovieClipLoaderCtorFunction_d86330.h (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// MovieClipLoaderPrototype: CRASHLOGGER_PDB(59818@2026.10.24); GASMovieClipLoaderProto there, a name that the merged GASMovieClipLoaderProto_d85710.h gives to a class over another view of GASPrototypeBase
// LoaderTable, LoaderTable::table, MovieClipLoaderObject, MovieClipLoaderObject::names, g_functions1a2e300, a_context, a_prototype: GUESS(low) STANDIN
// Adapted bodies: LoaderTable::LoaderTable and MovieClipLoaderObject::MovieClipLoaderObject from thirdparty/scaleform/GASMovieClipLoaderCtorFunction_d86330.h (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0).
#pragma once

#include <cstddef>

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
    // Starts with an empty table and takes over the prototype.
    MovieClipLoaderObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~MovieClipLoaderObject() override;

    LoaderTable names;  // 68, as in the merged MovieClipLoader_d85640
};
static_assert(offsetof(MovieClipLoaderObject, names) == 0x68, "names offset");
static_assert(sizeof(MovieClipLoaderObject) == 0x70, "MovieClipLoaderObject size");

// The functions of the prototype object.
extern const NameFunction g_functions1a2e300[];

using MovieClipLoaderPrototype = BuiltinPrototype<MovieClipLoaderObject, g_functions1a2e300>;
static_assert(sizeof(MovieClipLoaderPrototype) == 0xB0, "MovieClipLoaderPrototype size");
