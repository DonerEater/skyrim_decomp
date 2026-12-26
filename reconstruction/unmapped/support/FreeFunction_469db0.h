// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function469db0, Actor_469db0, Target_469db0, Handler_469db0, Creator_469db0, Factory_469db0, Node_469db0, Holder_469db0, State_469db0, Context_469db0, Map_469db0, Owner_469db0, Prepare_469db0, GetFactory_469db0, InitHandler_469db0, RunHandler_469db0, NotifyActor_469db0, Fallback_469db0, g_key_469db0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor_469db0
{
    std::uint8_t unk00[0xF8];
    void*        fieldF8;
};
static_assert(offsetof(Actor_469db0, fieldF8) == 0xF8, "Actor_469db0::fieldF8 offset");

struct Target_469db0
{
    virtual ~Target_469db0() = default;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual bool Slot05(Actor_469db0* a_actor) = 0;  // +0x28
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual bool Slot18() = 0;  // +0x90
};

struct Handler_469db0;

struct Creator_469db0
{
    virtual ~Creator_469db0() = default;
    virtual Handler_469db0* Create() = 0;  // +0x08
};

struct Factory_469db0
{
    Creator_469db0* FindCreator(void* a_key);  // 0x45d070
};

struct Node_469db0
{
    std::uint64_t field00;
    std::uint8_t  flags08;
};
static_assert(offsetof(Node_469db0, flags08) == 0x08, "Node_469db0::flags08 offset");

struct Holder_469db0
{
    Actor_469db0* actor00;
    std::uint64_t field08;
    std::uint64_t key10;
};
static_assert(offsetof(Holder_469db0, key10) == 0x10, "Holder_469db0::key10 offset");

struct State_469db0
{
    std::uint64_t   field00;
    Target_469db0*  target08;
    Handler_469db0* handler10;
    std::uint64_t   field18;
};
static_assert(offsetof(State_469db0, target08) == 0x08, "State_469db0::target08 offset");
static_assert(offsetof(State_469db0, handler10) == 0x10, "State_469db0::handler10 offset");
static_assert(offsetof(State_469db0, field18) == 0x18, "State_469db0::field18 offset");

struct Context_469db0
{
    Holder_469db0* holder00;
    State_469db0*  state08;
};
static_assert(offsetof(Context_469db0, state08) == 0x08, "Context_469db0::state08 offset");

struct Map_469db0
{
    Node_469db0* Lookup(std::uint32_t a_slot, std::uint64_t a_key);  // 0x45c380

    std::uint64_t field00;
};

struct Owner_469db0
{
    std::uint64_t field00;
    Map_469db0    map08;
};
static_assert(offsetof(Owner_469db0, map08) == 0x08, "Owner_469db0::map08 offset");

extern std::uint64_t g_key_469db0;  // 0x31ec978

void            Prepare_469db0(Owner_469db0* a_self, Context_469db0& a_ctx);                      // 0x469970
Factory_469db0* GetFactory_469db0();                                                               // 0x45adc0
void            InitHandler_469db0(Handler_469db0* a_handler, Target_469db0* a_target);           // 0x4884f0
void            RunHandler_469db0(Handler_469db0* a_handler, Context_469db0& a_ctx, bool a_flag); // 0x488530
void            NotifyActor_469db0(Actor_469db0* a_actor, std::uint64_t* a_stateField);           // 0x6a5bc0
void            Fallback_469db0(Context_469db0& a_ctx);                                            // 0x4965e0

void Function469db0(Owner_469db0* a_self, Context_469db0& a_ctx);  // compared: 0x469db0
