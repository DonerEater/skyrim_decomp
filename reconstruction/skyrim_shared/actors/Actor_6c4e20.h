// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner::GetActorValueMax, GetActorValueMax: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorValueOwner, ActorValueInfo, ActorValueList, AIProcess, actorValues, flags, currentProcess, cachedValues, unk00: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorBase_6c4e20, CachedValues_6c4e20, g_actorValueList6c4e20, CalcActorValueMax, GetCachedValue, SetCachedValue, unk08, unkC0: GUESS(low) STANDIN
// Actor::OnSetStaticPath, Actor::OnWarpActorMultiple: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6a7fb0, Actor::Function6a81d0, Actor::Function6a8460, Actor::Function6a8490, Actor::Function6a8620, Actor::Function6a88b0, Actor::Function6a8d40, Actor::Function6a9240, Actor::Function6a92a0, Actor::Function6a95a0, Actor::Function6a9600, Actor::Function6a9700, a_message, a_entry, a_request, a_change, a_arg, a_list: GUESS(low)
// MovementMessageActivateDoor, MovementMessagePlayIdle, MovementMessageActorCollision, MovementMessageNewPath: EXE_RTTI
// MovementMessagePathComplete, MovementMessageFreezeDirection, MovementMessageSetStaticPath, MovementMessageApproachingDoor: EXE_RTTI
// MovementMessageResult, Request6a9240, Change6a95a0, Arg6a9600, WarpEntry, WarpList: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// What a movement message handler reports back (skyrim_shared/actors/Actor_6a9570.h).
enum class MovementMessageResult : std::uint32_t;

class MovementMessageActivateDoor;
class MovementMessagePlayIdle;
class MovementMessageActorCollision;
class MovementMessageNewPath;
class MovementMessagePathComplete;
class MovementMessageFreezeDirection;
class MovementMessageSetStaticPath;
class MovementMessageApproachingDoor;
struct Request6a9240;
struct Change6a95a0;
struct Arg6a9600;
struct WarpEntry;
struct WarpList;

struct ActorValueInfo
{
    std::uint8_t unk00[0x60];  // 00
    std::uint32_t flags;       // 60
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "flags offset mismatch");

struct ActorValueList
{
    std::uint8_t unk00[0x08];                 // 00
    ActorValueInfo* actorValues[164];  // 08
};
static_assert(offsetof(ActorValueList, actorValues) == 0x08, "actorValues offset mismatch");

extern ActorValueList* g_actorValueList6c4e20;

class CachedValues_6c4e20
{
public:
    bool GetCachedValue(std::int32_t a_actorValue, float& a_out) const;
    void SetCachedValue(std::int32_t a_actorValue, float a_value);
};

class AIProcess
{
public:
    std::uint8_t unk00[0x50];          // 00
    CachedValues_6c4e20* cachedValues; // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "cachedValues offset mismatch");

class ActorBase_6c4e20
{
public:
    virtual ~ActorBase_6c4e20();

    std::uint8_t unk08[0xb0];  // 08
};
static_assert(sizeof(ActorBase_6c4e20) == 0xb8, "ActorBase_6c4e20 size mismatch");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValueMax(std::int32_t a_actorValue) const;
};
static_assert(sizeof(ActorValueOwner) == 0x08, "ActorValueOwner size mismatch");

class Actor : public ActorBase_6c4e20, public ActorValueOwner
{
public:
    float GetActorValueMax(std::int32_t a_actorValue) const override;
    float CalcActorValueMax(std::int32_t a_actorValue) const;

    // Handlers of movement messages; those of other units stand here with their signature there.
    std::uint32_t         Function6a7fb0(WarpEntry* a_entry);                                           // callee at 0x6a7fb0, declared only
    MovementMessageResult Function6a81d0(const MovementMessageActivateDoor& a_message);                // callee at 0x6a81d0, declared only
    int                   Function6a8460();                                                             // callee at 0x6a8460
    MovementMessageResult Function6a8490(const MovementMessagePlayIdle& a_message);                    // callee at 0x6a8490, declared only
    MovementMessageResult Function6a8620(const MovementMessageActorCollision& a_message);              // callee at 0x6a8620, declared only
    MovementMessageResult Function6a88b0(const MovementMessageNewPath& a_message);                     // callee at 0x6a88b0, declared only
    MovementMessageResult Function6a8d40(const MovementMessagePathComplete& a_message);                // callee at 0x6a8d40, declared only
    int                   Function6a9240(Request6a9240* a_request);                                     // callee at 0x6a9240
    MovementMessageResult Function6a92a0(const MovementMessageFreezeDirection& a_message);             // callee at 0x6a92a0, declared only
    MovementMessageResult OnSetStaticPath(const MovementMessageSetStaticPath& a_message);              // callee at 0x6a9570
    int                   Function6a95a0(const Change6a95a0* a_change);                                 // callee at 0x6a95a0
    std::int32_t          Function6a9600(Arg6a9600* a_arg);                                             // callee at 0x6a9600
    MovementMessageResult Function6a9700(const MovementMessageApproachingDoor& a_message);             // callee at 0x6a9700, declared only
    void                  OnWarpActorMultiple(WarpList* a_list);                                        // callee at 0x6a97e0

    std::uint8_t unkC0[0x38];          // C0
    AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xf8, "currentProcess offset mismatch");
