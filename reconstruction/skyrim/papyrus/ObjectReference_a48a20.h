// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference, papyrus::ObjectReference::SetActorCause: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorCause::actorHandle, a_actor: GUESS(low)
// ActorCause, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount, TESObjectREFR, TESObjectREFR::SetActorCause, Actor, a_cause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the function at 0x441cb0 is taken to be the constructor, because it fills a new object from the actor's handle and position
// TESObjectREFR::Slot00 to TESObjectREFR::Slot4F: GUESS(low); slots this function doesn't use
// MemoryManager: from bscore/MemoryManager.h, labelled there
// a_size, a_vm, a_stackId, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class Actor;

// Who caused something, and where that actor was at the time.
class ActorCause
{
public:
    explicit ActorCause(Actor* a_actor);  // callee at 0x441cb0

    // Allocates from the game's memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t actorHandle;   // 00
    float         origin[3];     // 04
    std::uint32_t actorCauseID;  // 10
    std::int32_t  refCount;      // 14
};
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

// A reference. Only the setter of its cause is declared.
class TESObjectREFR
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void SetActorCause(ActorCause* a_cause);  // 50
};

namespace papyrus
{
    // The natives of the ObjectReference script.
    class ObjectReference
    {
    public:
        static void SetActorCause(void* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, Actor* a_actor);
    };
}
