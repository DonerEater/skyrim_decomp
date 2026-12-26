// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASSharedObjectCtorFunction, GASSharedObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the constructor function is declared again because the merged GASSharedObjectCtorFunction_dcc9a0.h builds on another view of GASCFunctionObject, which clashes with ScriptClassSetup.h
// GASSharedObject::kType, text68, text70, SharedObjectMapdcdeb0, table, sharedObjects, SharedObjectPrototype, Functiondcda50, g_functions1a37700, g_functions1a376c0, a_context, a_prototype: GUESS(low) STANDIN
// GString: from thirdparty/scaleform/GString.h, labelled there
#pragma once

#include "GString.h"
#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdcda50).
void Functiondcda50();

// The functions of the constructor itself.
extern const NameFunction g_functions1a37700[];

// The functions of the prototype object.
extern const NameFunction g_functions1a376c0[];

// The script object of a shared object; it starts with two empty strings.
class GASSharedObject : public GASObject
{
public:
    static constexpr int kType = 0x2C;

    GASSharedObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~GASSharedObject() override;

    GString text68;  // 68
    GString text70;  // 70
};
static_assert(offsetof(GASSharedObject, text68) == 0x68, "text68 offset");
static_assert(offsetof(GASSharedObject, text70) == 0x70, "text70 offset");
static_assert(sizeof(GASSharedObject) == 0x78, "GASSharedObject size");

// Presumably the shared objects that were made so far; it starts empty. It is a class of its own: the destructor of the
// constructor function (0xdccff0) destroys it through the function at 0xdccb20.
struct SharedObjectMapdcdeb0
{
    // Starts without a table.
    SharedObjectMapdcdeb0() :
        table(nullptr)
    {
    }

    void* table;  // 00
};

class GASSharedObjectCtorFunction : public GASCFunctionObject
{
public:
    explicit GASSharedObjectCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondcda50)
    {
        AddConstMembersd1d920(this, a_context, g_functions1a37700, MemberFlags::kConstant);
    }
    ~GASSharedObjectCtorFunction() override;

    SharedObjectMapdcdeb0 sharedObjects;  // 70
};
static_assert(offsetof(GASSharedObjectCtorFunction, sharedObjects) == 0x70, "sharedObjects offset");
static_assert(sizeof(GASSharedObjectCtorFunction) == 0x78, "GASSharedObjectCtorFunction size");

using SharedObjectPrototype = BuiltinPrototype<GASSharedObject, g_functions1a376c0>;
static_assert(sizeof(SharedObjectPrototype) == 0xB8, "SharedObjectPrototype size");
