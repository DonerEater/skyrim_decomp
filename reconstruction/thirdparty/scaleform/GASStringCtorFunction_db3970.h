// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged thirdparty/scaleform/GASAsBroadcasterCtorFunction_db98b0.h; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASStringCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; declared again because the merged GASStringCtorFunction_db2d40.h builds on another view of GASCFunctionObject, which clashes with ScriptClassSetup.h
// StringObject, kType, text, SetText, StringPrototype, kEmptyName, kStringName, Functiondb3780, g_functions1a33170, g_functions1a33190: GUESS(low) STANDIN
// a_context, a_prototype, a_constructor, a_text, node: GUESS(low)
#pragma once

#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdb3780).
void Functiondb3780();

// The functions of the constructor itself.
extern const NameFunction g_functions1a33170[];

// The functions of the prototype object.
extern const NameFunction g_functions1a33190[];

class GASStringCtorFunction : public GASCFunctionObject
{
public:
    explicit GASStringCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondb3780)
    {
        AddConstMembersd1d920(this, a_context, g_functions1a33170, MemberFlags::kConstant);
    }
    ~GASStringCtorFunction() override;
};

// The script object that holds one text.
class StringObject : public GASObject
{
public:
    static constexpr int kType = 3;
    static constexpr int kEmptyName = 0;      // the first built-in name; presumably the empty text
    static constexpr int kStringName = 0x54;  // the built-in name that the prototype object holds

    // A new object starts with the first built-in name as its text.
    StringObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context), text(a_context->globalContext->builtins[kEmptyName])
    {
        AttachPrototype(a_context, a_prototype);
    }
    ~StringObject() override;

    // Replaces the text. The new one is counted before the old one is given back.
    void SetText(const GASString& a_text)
    {
        GASStringNode* const node = a_text.node;
        ++node->refCount;
        text.node->AddReferences(-1);
        text.node = node;
    }

    GASString text;  // 68
};
static_assert(sizeof(StringObject) == 0x70, "StringObject size");

// The prototype object of String with the functions of that class.
class StringPrototype : public ScriptPrototype<StringObject>
{
public:
    StringPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
        ScriptPrototype(a_context, a_prototype, a_constructor)
    {
        SetText(a_context->globalContext->builtins[kStringName]);
        AddFunctionsd13360(this, a_context, g_functions1a33190, MemberFlags::kReadOnly);
    }
    ~StringPrototype() override;
};
static_assert(sizeof(StringPrototype) == 0xB0, "StringPrototype size");
