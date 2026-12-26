// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASPointProto_daeb20 (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0) and the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0); no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASStringProto, GASStringProto::GASStringProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CountedTextdb2eb0, CountedTextdb2eb0::node, StringObjectdb2eb0, StringObjectdb2eb0::text, kFirstBuiltin, kBuiltin54, g_functions1a33190: GUESS(low) STANDIN
// a_context, a_prototype, a_constructor, a_text, a_node, added: GUESS(low)
// Adapted bodies: the constructor follows GASPointProto::GASPointProto of thirdparty/scaleform/GASPointProto_daeb20.cpp (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0), which follows BuiltinPrototype of the merged thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0)
#pragma once

#include <cstddef>

#include "ScriptClassSetup.h"

// The functions of the prototype object.
extern const NameFunction g_functions1a33190[];

// The numbers of the two built-in names that a string object and its prototype object start with; which texts they are is not known.
constexpr int kFirstBuiltin = 0;
constexpr int kBuiltin54 = 0x54;

// A counted text that can be replaced. The shared GASString cannot: it has no assignment that counts references.
class CountedTextdb2eb0
{
public:
    // Takes a reference to the interned string.
    explicit CountedTextdb2eb0(GASStringNode* a_node) :
        node(a_node)
    {
        ++a_node->refCount;
    }
    ~CountedTextdb2eb0();  // declared only

    // Replaces the text and counts the references of both.
    CountedTextdb2eb0& operator=(const GASString& a_text)
    {
        GASStringNode* const added = a_text.node;
        ++added->refCount;
        node->AddReferences(-1);
        node = added;
        return *this;
    }

    GASStringNode* node;  // 00
};
static_assert(sizeof(CountedTextdb2eb0) == 0x8, "CountedTextdb2eb0 size");

// The script object that wraps a text.
class StringObjectdb2eb0 : public GASObject
{
public:
    // Makes an object that holds the first built-in name and gives it its prototype.
    StringObjectdb2eb0(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context), text(a_context->globalContext->builtins[kFirstBuiltin].node)
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~StringObjectdb2eb0() override;

    CountedTextdb2eb0 text;  // 68
};
static_assert(offsetof(StringObjectdb2eb0, text) == 0x68, "text offset");
static_assert(sizeof(StringObjectdb2eb0) == 0x70, "StringObjectdb2eb0 size");

// The prototype object of String.
class GASStringProto : public ScriptPrototype<StringObjectdb2eb0>
{
public:
    GASStringProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xdb2eb0
    ~GASStringProto() override;
};
static_assert(sizeof(GASStringProto) == 0xB0, "GASStringProto size");
