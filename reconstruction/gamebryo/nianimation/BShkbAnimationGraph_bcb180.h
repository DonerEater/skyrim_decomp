// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// characterInstance, behaviorGraph, physicsWorld: CRASHLOGGER_PDB(59818@2026.10.24); member names of the graph at these offsets
// memSizeAndFlags, referenceCount: CRASHLOGGER_PDB(59818@2026.10.24); members of the embedded character
// BShkbAnimationGraph_bcb180, Functionbcb180, Functionbccea0, kMemoryContext, unk008, unk160, unk210, unk240, unk243, unk244, a_delta, a_arg, a_callback, a_callbackArg, a_context: STANDIN GUESS(low)
// Character_bcb180, unk0C: STANDIN GUESS(low); a partial view of the character the graph embeds
// UpdateContext_acae30, a_character, a_world, a_attachmentManager, a_animationCache: STANDIN GUESS(low); built out of line at 0xacae30
// character, behavior, nodeToIndexMap, eventQueue, sharedEventQueue, generatorOutputListener, eventTriggeredTransition, world, attachmentManager, animationCache: CRASHLOGGER_PDB(59818@2026.10.24); the members of hkbContext
// World_bcb180, GetWorld, BehaviorGraph_bcb180, Update, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27: STANDIN GUESS(low)
// Callback_bcb180: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class Character_bcb180
{
public:
    virtual ~Character_bcb180();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint8_t  unk0C[0x94];      // 0C
};
static_assert(sizeof(Character_bcb180) == 0xA0, "Character_bcb180 size");

struct UpdateContext_acae30
{
    UpdateContext_acae30(Character_bcb180* a_character, void* a_world, void* a_attachmentManager, void* a_animationCache);

    Character_bcb180* character;                 // 00
    void*             behavior;                  // 08
    void*             nodeToIndexMap;            // 10
    void*             eventQueue;                // 18
    void*             sharedEventQueue;          // 20
    void*             generatorOutputListener;   // 28
    bool              eventTriggeredTransition;  // 30
    void*             world;                     // 38
    void*             attachmentManager;         // 40
    void*             animationCache;            // 48
};
static_assert(sizeof(UpdateContext_acae30) == 0x50, "UpdateContext_acae30 size");

class World_bcb180
{
public:
    virtual ~World_bcb180();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void* GetWorld();  // 28
};

class BehaviorGraph_bcb180
{
public:
    virtual ~BehaviorGraph_bcb180();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Update(const UpdateContext_acae30& a_context, float a_delta);  // 05
};

using Callback_bcb180 = void (*)(void* a_callbackArg);

class BShkbAnimationGraph_bcb180
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x3A;

    void Functionbcb180(float a_delta, void* a_arg, Callback_bcb180 a_callback, void* a_callbackArg);
    void Functionbccea0(const UpdateContext_acae30& a_context, void* a_arg);

    virtual ~BShkbAnimationGraph_bcb180();  // 00

    std::uint8_t          unk008[0xB8];       // 008
    Character_bcb180      characterInstance;  // 0C0
    std::uint8_t          unk160[0xA8];       // 160
    BehaviorGraph_bcb180* behaviorGraph;      // 208
    std::uint8_t          unk210[0x28];       // 210
    World_bcb180*         physicsWorld;       // 238
    std::uint8_t          unk240[0x3];        // 240
    bool                  unk243;             // 243
    std::uint8_t          unk244[0xC];        // 244
};
static_assert(offsetof(BShkbAnimationGraph_bcb180, characterInstance) == 0xC0, "characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph_bcb180, behaviorGraph) == 0x208, "behaviorGraph offset");
static_assert(offsetof(BShkbAnimationGraph_bcb180, physicsWorld) == 0x238, "physicsWorld offset");
static_assert(offsetof(BShkbAnimationGraph_bcb180, unk243) == 0x243, "unk243 offset");
