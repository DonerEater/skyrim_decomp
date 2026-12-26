// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// ScriptObjectda0370, Createda0370: GUESS(low) STANDIN; a built-in script class
// GASGlobalContext, GASGlobalContext::heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view
// ContextHeap, ContextHeap::Allocate, AllocateFrom, EmptyTable, table, a_env, a_flags, a_object, a_size, a_unused, unk000, unk28, unk68: GUESS(low)
// Basedb0180_0, Basedb0180_1, Calleecf8630, Calleed27de0: from unmapped/support/Ownerdb0180_db0180.h, labelled there
// Slot00 to Slot09: GUESS(low); the vtable position
#pragma once

#include "unmapped/support/Ownerdb0180_db0180.h"

#include <cstddef>
#include <cstdint>

// The heap a script context allocates from.
class ContextHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Allocate(std::size_t a_size, std::size_t a_flags);  // 0A
};

class GASGlobalContext
{
public:
    std::uint8_t unk000[0x520];  // 000
    ContextHeap* heap;           // 520
};

// A table that starts empty.
struct EmptyTable
{
    EmptyTable() : table(nullptr) {}

    void* table;  // 00
};

// Gets memory from the heap of the environment.
inline void* AllocateFrom(GASEnvironment* a_env, std::size_t a_size)
{
    return a_env->stringContext.globalContext->heap->Allocate(a_size, 0);
}

class ScriptObjectda0370 : public Basedb0180_0, public Basedb0180_1
{
public:
    explicit ScriptObjectda0370(GASEnvironment* a_env) : Basedb0180_0(a_env)
    {
        Calleecf8630(&a_env->stringContext, Calleed27de0(a_env->stringContext.globalContext, 11));
    }

    // Script objects live on the heap of their environment.
    static void* operator new(std::size_t a_size, GASEnvironment* a_env) { return AllocateFrom(a_env, a_size); }
    static void operator delete(void* a_object, GASEnvironment* a_env);

    void Slot0() override;
    void Slot1() override;

    std::uint64_t unk28[8];  // 28
    EmptyTable unk68;  // 68
};
static_assert(sizeof(ScriptObjectda0370) == 0x70, "ScriptObjectda0370 size");

// Creates one object in the heap of the environment.
ScriptObjectda0370* Createda0370(void* a_unused, GASEnvironment* a_env);
