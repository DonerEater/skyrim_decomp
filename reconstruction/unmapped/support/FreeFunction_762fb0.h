// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RefCount_762fb0, RefCount_762fb0::~RefCount_762fb0, RefCount_762fb0::DeleteThis, RefCount_762fb0::DecRef, RefCount_762fb0::refCount08, RefCount_762fb0::unk0C, ActorVtable_762fb0, ActorVtable_762fb0::unk000, ActorVtable_762fb0::RefreshE5, Actor_762fb0, Actor_762fb0::vtbl, Actor_762fb0::unk08, Actor_762fb0::ref20, Actor_762fb0::unk30, Actor_762fb0::flagsC8, Actor_762fb0::Function6a4e30, ActorPtr_762fb0, ActorPtr_762fb0::ptr, Player_762fb0, Player_762fb0::GetTarget, Player_762fb0::Notify, Menu_762fb0, Menu_762fb0::Show, g_player_762fb0, g_blockTimer_762fb0, g_targetMode_762fb0, g_targetMenu_762fb0, g_defaultMenu_762fb0, SetMode_762fb0, Function762fb0, a_this, a_out, a_mode, a_kind, a_page, a_force: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The reference count shared by handle-managed objects.
struct RefCount_762fb0
{
    virtual ~RefCount_762fb0();  // 00
    virtual void DeleteThis();   // 01

    // Drops one reference and destroys the object when the low count bits reach zero.
    void DecRef()
    {
        if ((_InterlockedDecrement(&refCount08) & 0x3FF) == 0) {  // atomically drop one reference
            DeleteThis();
        }
    }

    long          refCount08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(RefCount_762fb0) == 0x10, "RefCount_762fb0 size");

struct Actor_762fb0;

// The actor's own virtual table, spelled out up to the one slot this code calls.
struct ActorVtable_762fb0
{
    void* unk000[0xE5];                         // 000
    void (*RefreshE5)(Actor_762fb0* a_this);   // 728
};
static_assert(offsetof(ActorVtable_762fb0, RefreshE5) == 0x728, "ActorVtable_762fb0::RefreshE5 offset");

struct Actor_762fb0
{
    void Function6a4e30();

    const ActorVtable_762fb0* vtbl;         // 00
    std::uint8_t              unk08[0x18];  // 08
    RefCount_762fb0           ref20;        // 20
    std::uint8_t              unk30[0x98];  // 30
    std::uint32_t             flagsC8;      // C8
};
static_assert(offsetof(Actor_762fb0, ref20) == 0x20, "Actor_762fb0::ref20 offset");
static_assert(offsetof(Actor_762fb0, flagsC8) == 0xC8, "Actor_762fb0::flagsC8 offset");

// Holds one reference to an actor for as long as it lives.
struct ActorPtr_762fb0
{
    ActorPtr_762fb0() :
        ptr(nullptr)
    {
    }
    // noexcept: target exception data has a terminate state covering these calls.
    ~ActorPtr_762fb0() noexcept
    {
        if (ptr) {
            ptr->ref20.DecRef();
        }
    }

    Actor_762fb0* ptr;  // 00
};

struct Player_762fb0
{
    bool GetTarget(ActorPtr_762fb0& a_out);
    void Notify(std::uint32_t a_kind);
};

struct Menu_762fb0
{
    void Show(std::uint32_t a_page, bool a_force);
};

extern Player_762fb0* g_player_762fb0;
extern float          g_blockTimer_762fb0;
extern bool           g_targetMode_762fb0;
extern Menu_762fb0*   g_targetMenu_762fb0;
extern Menu_762fb0*   g_defaultMenu_762fb0;

void SetMode_762fb0(std::int32_t a_mode);

void Function762fb0();  // compared: 0x762fb0
