// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10d5520, AgentInterface_10d5520, AgentEntry_10d5520, AgentTableSlot_10d5520, Dispatcher_10d5520, CollisionInput_10d5520, ToiOutput_10d5520, g_SkipToiFlush_10d5520, DispatchAgent_10d5520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::int32_t g_SkipToiFlush_10d5520;

struct CollisionInput_10d5520;
struct ToiOutput_10d5520;

struct AgentInterface_10d5520
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Flush(void* bodyA, void* bodyB, CollisionInput_10d5520* input, ToiOutput_10d5520* output);
};

struct AgentEntry_10d5520
{
    std::uint64_t unk00;
    AgentInterface_10d5520* agent;
    std::int8_t agentType;
    std::uint8_t unk11[7];
    void* bodyA;
    void* bodyB;
};
static_assert(offsetof(AgentEntry_10d5520, agent) == 0x08, "agent at 0x08");
static_assert(offsetof(AgentEntry_10d5520, agentType) == 0x10, "agentType at 0x10");
static_assert(offsetof(AgentEntry_10d5520, bodyA) == 0x18, "bodyA at 0x18");
static_assert(offsetof(AgentEntry_10d5520, bodyB) == 0x20, "bodyB at 0x20");

struct AgentTableSlot_10d5520
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t flags;
    std::uint8_t unk14[0x2c];
};
static_assert(sizeof(AgentTableSlot_10d5520) == 0x40, "AgentTableSlot_10d5520 is 0x40 bytes");

struct Dispatcher_10d5520
{
    std::uint8_t unk00[0x2750];
    AgentTableSlot_10d5520 slots[64];
};
static_assert(offsetof(Dispatcher_10d5520, slots) == 0x2750, "slots at 0x2750");

struct CollisionInput_10d5520
{
    Dispatcher_10d5520* dispatcher;
    std::uint8_t unk08[0x20];
    std::uint32_t currentFlags;
    std::uint8_t unk2c[0x44];
    AgentTableSlot_10d5520* currentSlot;
};
static_assert(offsetof(CollisionInput_10d5520, currentFlags) == 0x28, "currentFlags at 0x28");
static_assert(offsetof(CollisionInput_10d5520, currentSlot) == 0x70, "currentSlot at 0x70");

struct ToiOutput_10d5520
{
    void* currentPtr;
    std::uint64_t unk08;
    std::uint8_t buffer[0x3020];
    float bestFraction;
    std::uint8_t unk3034[0x5c];
    std::uint64_t unk3090;
};
static_assert(offsetof(ToiOutput_10d5520, buffer) == 0x10, "buffer at 0x10");
static_assert(offsetof(ToiOutput_10d5520, bestFraction) == 0x3030, "bestFraction at 0x3030");
static_assert(offsetof(ToiOutput_10d5520, unk3090) == 0x3090, "unk3090 at 0x3090");

struct HkpObj_10d5520
{
    // Evaluates an agent entry for time-of-impact and flushes any generated events.
    void ProcessAgentToi(AgentEntry_10d5520* entry, CollisionInput_10d5520* input, ToiOutput_10d5520* output);
    void HandleToiResult(ToiOutput_10d5520* output, AgentEntry_10d5520* entry);
};

extern void DispatchAgent_10d5520(AgentEntry_10d5520* entry, CollisionInput_10d5520* input, ToiOutput_10d5520* output, AgentInterface_10d5520* agent);
