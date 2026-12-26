// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after PackageClassSetup::Register in thirdparty/scaleform/ScriptClassSetup.h of the open pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASCapabilitiesCtorFunction, GASCapabilitiesCtorFunction::GASCapabilitiesCtorFunction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); its constructor is a callee here
// GASCapabilitiesCtorFunction::Register, kType, SystemPackageViewddd050, unk000, systemPackage: GUESS(low) STANDIN
// ObjectPrototyped113e0: GUESS(low) STANDIN; declared again because the merged unmapped/support/ObjectPrototyped113e0_d113e0.h builds on another view of GASObject, which clashes with ScriptClassSetup.h
// a_globalContext, a_context, a_prototype, a_constructor, context, constructor, prototype, packages: GUESS(low)
#pragma once

#include "ScriptClassSetup.h"

class GASCapabilitiesCtorFunction : public GASCFunctionObject
{
public:
    // The number of the class and of its name.
    static constexpr int kType = 0x11;

    explicit GASCapabilitiesCtorFunction(GASStringContext* a_context);  // callee at 0xddbb60
    ~GASCapabilitiesCtorFunction() override;

    static FunctionRef Register(GASGlobalContext* a_globalContext);  // compared: 0xddd050
};
static_assert(sizeof(GASCapabilitiesCtorFunction) == 0x70, "GASCapabilitiesCtorFunction size");

// The prototype object of the common script object; this class uses it as its own.
class ObjectPrototyped113e0 : public ScriptPrototype<GASObject>
{
public:
    ObjectPrototyped113e0(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // callee at 0xd113e0
    ~ObjectPrototyped113e0() override;
};
static_assert(sizeof(ObjectPrototyped113e0) == 0xA8, "ObjectPrototyped113e0 size");

// The global context as this function sees it. The merged GASGlobalContext has no member for the package yet.
struct SystemPackageViewddd050
{
    std::uint8_t unk000[0x530];  // 000
    GASObject*   systemPackage;  // 530, presumably the System object of the scripts
};
static_assert(offsetof(SystemPackageViewddd050, systemPackage) == 0x530, "systemPackage offset");
