// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function body is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_1_f4_mnipoint3.cpp:314
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::ResetFunctor: EXE_RTTI; its vftable names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor::operator(): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 01 of the functor base, overridden here
// ModelLoader: GUESS(low); the name the merged bscore/ModelLoader.h uses
// TES, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MoveToNewSpace2f1e50, SetPosition2f0ef0: CRASHLOGGER_PDB(59818@2026.10.24); TESObjectREFR::MoveRefToNewSpace and TESObjectREFR::SetPosition, here as plain functions
// TES::IsCellLoaded1a2200, TES::GetCellPriority1a3b50, ModelLoader::QueueReference195c90, g_tes32303b8, g_modelLoader219e5e8, SetLifeState693200, FadeOut691a40, SetCurrentTarget67f510, RecalcLeveledActor678a50, GetWorldSpace2f3e00, MoveToEditorLocation2dfbd0, Set3D17fcd0: GUESS(low)
// ResetFunctor::target, ResetFunctor::location, ResetFunctor::vm, kText19aaef8, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19aaef8[];

class TESWorldSpace;

class TES
{
public:
    bool         IsCellLoaded1a2200(const TESObjectCELL* a_cell, bool a_attached);  // compared callee: 0x1a2200
    std::int32_t GetCellPriority1a3b50(const TESObjectCELL* a_cell, std::int32_t a_base);  // compared callee: 0x1a3b50
};

extern TES* g_tes32303b8;

class ModelLoader
{
public:
    void QueueReference195c90(TESObjectREFR* a_ref, std::int32_t a_priority, bool a_now);  // compared callee: 0x195c90
};

extern ModelLoader* g_modelLoader219e5e8;

void           SetLifeState693200(Actor* a_actor, std::uint32_t a_state);                                             // compared callee: 0x693200
void           FadeOut691a40(Actor* a_actor);                                                                          // compared callee: 0x691a40
void           SetCurrentTarget67f510(Actor* a_actor, TESObjectREFR* a_target);                                        // compared callee: 0x67f510
void           RecalcLeveledActor678a50(Actor* a_actor, std::uint32_t a_level);                                        // compared callee: 0x678a50
TESWorldSpace* GetWorldSpace2f3e00(const TESObjectREFR* a_ref);                                                        // compared callee: 0x2f3e00
void           MoveToNewSpace2f1e50(TESObjectREFR* a_ref, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);         // compared callee: 0x2f1e50
void           SetPosition2f0ef0(TESObjectREFR* a_ref, const NiPoint3& a_position);                                    // compared callee: 0x2f0ef0
void           MoveToEditorLocation2dfbd0(TESObjectREFR* a_ref, TESObjectCELL* a_cell, bool a_now);                    // compared callee: 0x2dfbd0
void           Set3D17fcd0(TESObjectREFR* a_ref, NiAVObject* a_object, bool a_queued);                                 // compared callee: 0x17fcd0

namespace SkyrimScript
{
    // Resets a reference and moves it to a location.
    class ResetFunctor : public DelayFunctor
    {
    public:
        BSScript::Variable operator()() override;  // 01

        ObjectRefHandle     target;    // 10
        ObjectRefHandle     location;  // 14
        BSTSmartPointer<VM> vm;        // 18
    };
    static_assert(offsetof(ResetFunctor, target) == 0x10, "ResetFunctor::target offset");
    static_assert(offsetof(ResetFunctor, vm) == 0x18, "ResetFunctor::vm offset");
}
