// Source exposure: mixed (community declarations; sibling-build symbol names and permitted sibling game code through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the handle helper follows skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0.h (open pull request 4687 at commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChainExplosion, Explosion, Projectile: EXE_RTTI STANDIN; the compared function is slot 0xF of the vftable of the first; declared again because the merged headers of the three classes have no load function or bring other form classes
// Explosion::LoadGame, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm::LoadGame there; a plain member here, because the included form class declares only its destructor
// ChainExplosion::LoadGame: GUESS(low); the same slot 0xF, plain for the same reason
// ChainExplosion::effect, ChainExplosion::origin, ChainExplosion::count, ChainExplosion::index, ChainExplosion::scale, ChainExplosion::strength, ChainExplosion::active: GUESS(low); the names of the merged header unmapped/support/ChainExplosion_64b370.h
// ChainExplosion::unk148, ChainExplosion::actors160, ChainExplosion::actor178, ChainExplosion::projectile17C, Explosion::unk30, context, actorCount, i, kLoadContext: GUESS(low)
// ProjectileHandle, HandleOf, handle, a_ref, a_out: GUESS(low)
// CreateRefHandle64c930: GUESS(low); the name of the merged header unmapped/support/FreeFunction_64c530.h
// AutoMemContext, ActorHandleArray, ActorHandle, BSPointerHandle, TESObjectREFR, BSHandleRefObject, BGSLoadFormBuffer, LoadValue, ReadFormAs, LoadVariable637e10, Function442b40, g_invalidHandle219e55c: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bssystem/QueuedItem_734790.h"

class Projectile : public TESObjectREFR
{
};

using ProjectileHandle = BSPointerHandle<Projectile>;

void CreateRefHandle64c930(ProjectileHandle& a_out, Projectile* a_ref);  // compared callee: 0x64c930

// Returns the handle of a projectile; a projectile with a zero count gets the empty handle.
inline ProjectileHandle HandleOf(Projectile* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ProjectileHandle{g_invalidHandle219e55c};
    }
    ProjectileHandle handle;
    CreateRefHandle64c930(handle, a_ref);
    return handle;
}

// The memory context that is current while a chain explosion is read.
constexpr std::uint32_t kLoadContext = 0x60;

// Partial view: the bytes of the class are not split into members.
class Explosion : public TESObjectREFR
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf);  // compared callee: 0x7e53d0

    std::uint8_t unk30[0x118];  // 030
};
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

class ChainExplosion : public Explosion
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf);  // compared: 0x64b980

    std::uint8_t     unk148[0x18];   // 148
    ActorHandleArray actors160;      // 160
    ActorHandle      actor178;       // 178
    ProjectileHandle projectile17C;  // 17C
    void*            effect;         // 180
    void*            origin;         // 188
    std::uint32_t    count;          // 190
    std::uint32_t    index;          // 194
    float            scale;          // 198
    float            strength;       // 19C
    bool             active;         // 1A0
};
static_assert(offsetof(ChainExplosion, actors160) == 0x160, "ChainExplosion::actors160 offset");
static_assert(offsetof(ChainExplosion, actor178) == 0x178, "ChainExplosion::actor178 offset");
static_assert(offsetof(ChainExplosion, projectile17C) == 0x17C, "ChainExplosion::projectile17C offset");
static_assert(offsetof(ChainExplosion, effect) == 0x180, "ChainExplosion::effect offset");
static_assert(offsetof(ChainExplosion, origin) == 0x188, "ChainExplosion::origin offset");
static_assert(offsetof(ChainExplosion, count) == 0x190, "ChainExplosion::count offset");
static_assert(offsetof(ChainExplosion, index) == 0x194, "ChainExplosion::index offset");
static_assert(offsetof(ChainExplosion, scale) == 0x198, "ChainExplosion::scale offset");
static_assert(offsetof(ChainExplosion, strength) == 0x19C, "ChainExplosion::strength offset");
static_assert(offsetof(ChainExplosion, active) == 0x1A0, "ChainExplosion::active offset");
