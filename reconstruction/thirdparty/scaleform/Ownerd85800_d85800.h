// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names, through GASGlobalContext_d1c340.h).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_dc2a00 (0xdc2a00, CC0-1.0); the object has one more member and is written as a class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerd85800, Ownerd85800::Functiond85800: GUESS(low) STANDIN; the class is not identified, only that its function creates a movie clip loader
// MovieClipLoaderd85800, NameTabled85800, names, entries, Prepare: GUESS(low) STANDIN; the merged MovieClipLoaderPrototype_d855b0.h has the same object as MovieClipLoader_d85640, but without a constructor and over a GMemoryHeap whose allocating slot has no result, so it is declared again
// ScriptObjectd85800: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); its constructor is GASObject::ctor there, which the merged GASObject.h does not declare
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged thirdparty/scaleform/FreeFunction_e9c000.h
// GMemoryHeap::Alloc, a_size, a_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low)
// Calleed27de0, Calleedb95c0, kPrototyped85800, a_env, a_context, a_kind, a_object, memory, prototype: GUESS(low)
// GASObject, GASObjectInterface, GASEnvironment, GASStringContext, GASGlobalContext: from thirdparty/scaleform/GASObject.h and GASGlobalContext_d1c340.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GASGlobalContext_d1c340.h"
#include "GASObject.h"

// The heap that the script objects are allocated from.
class GMemoryHeap
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, void* a_info = nullptr);  // 0A
};

// Callee at 0xd27de0, declared only; guess: it looks up a built-in prototype object by number.
GASObject* Calleed27de0(GASGlobalContext* a_context, int a_kind);

// Callee at 0xdb95c0, declared only; guess: it adds the members of a broadcaster to the object. The merged GASSelectionCtorFunction_dc3ce0.h declares it for a stand-in class of its own.
void Calleedb95c0(GASStringContext* a_context, GASObjectInterface* a_object);

// guess: the number of the built-in prototype that movie clip loaders use.
constexpr int kPrototyped85800 = 0x1D;

// A script object with the constructor that takes the environment.
class ScriptObjectd85800 : public GASObject
{
public:
    explicit ScriptObjectd85800(GASEnvironment* a_env);  // callee at 0xd10f50, declared only
};

// A hash table of names; the merged Functiond85b30 looks names up in it.
class NameTabled85800
{
public:
    // Starts without entries.
    NameTabled85800() :
        entries(nullptr)
    {
    }

    void* entries;  // 00
};

// The script object that loads movie clips.
class MovieClipLoaderd85800 : public ScriptObjectd85800
{
public:
    // Builds the script object with an empty table and prepares it for scripts.
    explicit MovieClipLoaderd85800(GASEnvironment* a_env) :
        ScriptObjectd85800(a_env)
    {
        Prepare(a_env);
    }

    // Sets the prototype, then lets the broadcaster function add its members.
    void Prepare(GASEnvironment* a_env)
    {
        GASObject* prototype = Calleed27de0(a_env->stringContext.globalContext, kPrototyped85800);
        Set__proto__(&a_env->stringContext, prototype);
        Calleedb95c0(&a_env->stringContext, this);
    }

    NameTabled85800 names;  // 68
};
static_assert(offsetof(MovieClipLoaderd85800, names) == 0x68, "MovieClipLoaderd85800::names offset");
static_assert(sizeof(MovieClipLoaderd85800) == 0x70, "MovieClipLoaderd85800 size");

// guess: the script class whose objects are movie clip loaders. The function does not read it.
class Ownerd85800
{
public:
    // Creates a movie clip loader; returns null when there is no memory.
    GASObject* Functiond85800(GASEnvironment* a_env);  // compared: 0xd85800
};
