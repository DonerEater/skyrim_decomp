// Source exposure: mixed (CommonLibSSE-NG declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the public Fallout 4 sibling through CombatBlackboard_84a4f0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Blackboard_563540::GetValue follows CombatBlackboard_84a4f0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Form_563540, Actor_563540, WorldLocation_563540, Area_563540, BlackboardKey_563540, BlackboardTable_563540, Blackboard_563540, ActorRef_563540, ActorLock_563540, Controller_563540, g_key_563540: STANDIN GUESS(low)
// Function563540, HashKey_ce25f0, GetWorldLocation_2f0b70, VFunc05, defaultStorage: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

void HashKey_ce25f0(std::uint32_t* a_hashOut, const void* a_key);

struct WorldLocation_563540
{
    float         x;      // 00
    float         y;      // 04
    float         z;      // 08
    std::uint32_t unk0C;  // 0C
    void*         space;  // 10
};
static_assert(sizeof(WorldLocation_563540) == 0x18, "WorldLocation_563540 size");

class Form_563540
{
public:
    virtual ~Form_563540();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(Form_563540) == 0x20, "Form_563540 size");

class Actor_563540 : public Form_563540, public BSHandleRefObject
{
public:
    WorldLocation_563540& GetWorldLocation_2f0b70(WorldLocation_563540& a_out) const;
};
static_assert(sizeof(Actor_563540) == 0x30, "Actor_563540 size");

class Area_563540
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool VFunc05(const WorldLocation_563540& a_location, float a_distance);
};

struct BlackboardKey_563540
{
    std::uint64_t id;
};

extern const BlackboardKey_563540 g_key_563540;

class BlackboardTable_563540
{
public:
    struct Entry
    {
        const BlackboardKey_563540* key;    // 00
        std::uint32_t               value;  // 08
        Entry*                      next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "BlackboardTable_563540::Entry size");

    bool GetAt(const BlackboardKey_563540* a_key, std::uint32_t& a_value) const
    {
        std::uint32_t hash;
        HashKey_ce25f0(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint32_t unk00[3];  // 00
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    const Entry*  sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry*        entries;   // 28
};
static_assert(offsetof(BlackboardTable_563540, capacity) == 0x0C, "BlackboardTable_563540::capacity offset");
static_assert(offsetof(BlackboardTable_563540, sentinel) == 0x18, "BlackboardTable_563540::sentinel offset");
static_assert(offsetof(BlackboardTable_563540, entries) == 0x28, "BlackboardTable_563540::entries offset");
static_assert(sizeof(BlackboardTable_563540) == 0x30, "BlackboardTable_563540 size");

class Blackboard_563540
{
public:
    template <class T>
    T GetValue(const BlackboardKey_563540& a_key) const
    {
        alignas(T) std::uint8_t defaultStorage[sizeof(T)] = {};
        std::uint32_t offset;
        return table.GetAt(&a_key, offset) ? *reinterpret_cast<const T*>(buffer + offset) : *new (defaultStorage) T();
    }

    BlackboardTable_563540 table;   // 00
    std::uint8_t*          buffer;  // 30
};
static_assert(offsetof(Blackboard_563540, buffer) == 0x30, "Blackboard_563540::buffer offset");

struct ActorRef_563540
{
    std::uint32_t handle;  // 00
    Actor_563540* actor;   // 08
};
static_assert(offsetof(ActorRef_563540, actor) == 0x08, "ActorRef_563540::actor offset");

struct ActorLock_563540
{
    explicit ActorLock_563540(const ActorRef_563540& a_ref)
    {
        if (a_ref.handle) {
            BSPointerHandleManagerInterface<Actor_563540>::GetSmartPointer(
                reinterpret_cast<const BSPointerHandle<Actor_563540>&>(a_ref.handle),
                hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor_563540> hold;   // 00
    Actor_563540*           actor;  // 08
};

struct Controller_563540
{
    ActorRef_563540 GetTargetRef() const
    {
        std::uint32_t handle;
        Actor_563540* actor;
        if (handleCountC8) {
            actor = cachedTargetD8;
            handle = 0;
        } else {
            handle = targetHandle2C.handle;
            actor = nullptr;
        }
        ActorRef_563540 ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    std::uint8_t                   unk00[0x18];     // 00
    Blackboard_563540*             blackboard18;    // 18
    std::uint8_t                   unk20[0x0C];     // 20
    BSPointerHandle<Actor_563540>  targetHandle2C;  // 2C
    std::uint8_t                   unk30[0x68];     // 30
    Area_563540*                   area98;          // 98
    std::uint8_t                   unkA0[0x28];     // A0
    std::uint32_t                  handleCountC8;   // C8
    std::uint8_t                   unkCC[0x0C];     // CC
    Actor_563540*                  cachedTargetD8;  // D8
};
static_assert(offsetof(Controller_563540, blackboard18) == 0x18, "Controller_563540::blackboard18 offset");
static_assert(offsetof(Controller_563540, targetHandle2C) == 0x2C, "Controller_563540::targetHandle2C offset");
static_assert(offsetof(Controller_563540, area98) == 0x98, "Controller_563540::area98 offset");
static_assert(offsetof(Controller_563540, handleCountC8) == 0xC8, "Controller_563540::handleCountC8 offset");
static_assert(offsetof(Controller_563540, cachedTargetD8) == 0xD8, "Controller_563540::cachedTargetD8 offset");

bool Function563540(const Controller_563540* a_self, float a_distance);  // compared: 0x563540
