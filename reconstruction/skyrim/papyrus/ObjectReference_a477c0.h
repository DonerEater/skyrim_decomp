// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_b_o2.cpp:459
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::PlayImpactEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSImpactDataSet, BGSImpactManager, TESObjectCELL::GetbhkWorld, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSImpactManager::PlayImpactEffect642960, g_impactManager31dfd70, ScriptString, ScriptString::text, ScriptString::c_str, kText19ab6e8, kText19ab710, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19ab6e8[];
extern const char kText19ab710[];

class BGSImpactDataSet;
class bhkWorld;

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // compared callee: 0x2be9b0
};

// A pooled string as a native receives it.
class ScriptString
{
public:
    const char* c_str() const { return text; }

    const char* text;  // 00
};

class BGSImpactManager
{
public:
    bool PlayImpactEffect642960(TESObjectREFR* a_ref, BGSImpactDataSet* a_impactData, const char* a_nodeName, const NiPoint3* a_pickDirection, float a_pickLength, bool a_applyNodeRotation, bool a_useNodeLocalRotation);  // compared callee: 0x642960
};

extern BGSImpactManager* g_impactManager31dfd70;

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool PlayImpactEffect(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, BGSImpactDataSet* a_impactData, const ScriptString& a_nodeName, float a_pickX, float a_pickY, float a_pickZ, float a_pickLength, bool a_applyNodeRotation, bool a_useNodeLocalRotation);
    };
}
