// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h, to which this change adds PackageClassSetup; the classes follow the merged GASAsBroadcasterCtorFunction_db98b0.h. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASBitmapDataCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; declared again because the merged GASBitmapDataCtorFunction_dac330.h builds on another view of GASCFunctionObject, which clashes with ScriptClassSetup.h
// GFxResource: CRASHLOGGER_PDB(59818@2026.10.24); the merged GFxResource_d07fb0.h has its release function
// BitmapDataObject, kType, unk68, unk70, ResourceRef, resource, BitmapDataPrototype, Functiondacae0, g_functions1a32220, g_functions1a32240: GUESS(low) STANDIN
// a_context, a_prototype: GUESS(low)
#pragma once

#include "ScriptClassSetup.h"

class GFxResource;

// The function that script code calls to make an object of the class; not defined here (0xdacae0).
void Functiondacae0();

// The functions of the constructor itself.
extern const NameFunction g_functions1a32220[];

// The functions of the prototype object.
extern const NameFunction g_functions1a32240[];

class GASBitmapDataCtorFunction : public GASCFunctionObject
{
public:
    explicit GASBitmapDataCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondacae0)
    {
        AddConstMembersd1d920(this, a_context, g_functions1a32220, MemberFlags::kConstant);
    }
    ~GASBitmapDataCtorFunction() override;
};

// Holds one reference to a resource.
class ResourceRef
{
public:
    // Starts without a resource.
    ResourceRef() :
        resource(nullptr)
    {
    }
    ~ResourceRef();  // gives the reference back; the destructor of the bitmap object (0xdac630) does it with GFxResource::Release

    GFxResource* resource;  // 00
};

// The script object of a bitmap.
class BitmapDataObject : public GASObject
{
public:
    static constexpr int kType = 0x1E;

    // A new object holds no resources.
    BitmapDataObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~BitmapDataObject() override;

    ResourceRef unk68;  // 68
    ResourceRef unk70;  // 70
};
static_assert(sizeof(BitmapDataObject) == 0x78, "BitmapDataObject size");

using BitmapDataPrototype = BuiltinPrototype<BitmapDataObject, g_functions1a32240>;
static_assert(sizeof(BitmapDataPrototype) == 0xB8, "BitmapDataPrototype size");
