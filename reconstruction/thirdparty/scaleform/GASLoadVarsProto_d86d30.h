// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASLoadVarsProto, GASLoadVarsProto::ToString: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d580: OBSERVED; the class names in the image
// GASLoadVarsProto::load: OBSERVED; the names of native functions in the tables of the image
// GASLoadVarsObject, VariableWriter: GUESS(low) STANDIN
// GASLoadVarsObject::bytesLoaded, VariableWriter::Visit, VariableWriter::env, VariableWriter::text: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GFxSprite_d606c0.h"

extern const char g_className_1a2d580[];  // 0x1a2d580, the script name of the LoadVars class

// The script LoadVars object: its variables are its members.
class GASLoadVarsObject : public GASObject
{
public:
    std::uint64_t bytesLoaded;  // 68, a guess from its reset when a load starts
};
static_assert(offsetof(GASLoadVarsObject, bytesLoaded) == 0x68, "GASLoadVarsObject::bytesLoaded offset");

// Puts the members of an object into one text.
class VariableWriter : public MemberVisitor
{
public:
    VariableWriter(GASEnvironment* a_env, GString* a_text) : env(a_env), text(a_text) {}
    virtual ~VariableWriter() {}
    virtual void Visit(const ASConstString& a_name, const GASValue& a_value, std::uint8_t a_flags);  // its unit is not known

    GASEnvironment* env;  // 08
    GString* text;        // 10
};

// The native functions of the script LoadVars class that this unit holds.
class GASLoadVarsProto
{
public:
    static void load(const GASFnCall& a_call);
    static void ToString(const GASFnCall& a_call);
};
