// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2e3780 TESObjectREFR::CreateReference
// CI hash: 0x2e3780 ?CreateReference@TESObjectREFR@@SA?AV?$BSPointerHandle@VTESObjectREFR@@@@W4ReferenceType@@_N@Z
// Adapted bodies: TESObjectREFR::CreateReference, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_3_o2.cpp (CC0-1.0).
#include "TESObjectREFR_2e3780.h"

constexpr std::uint32_t kReferenceContext = 0x67;  // guess: the context the memory of references is filed under

// Creates a reference of the class that belongs to the form type, and returns its handle.
BSPointerHandle<TESObjectREFR> TESObjectREFR::CreateReference(ReferenceType a_type, bool a_flag)
{
    AutoMemContext context(kReferenceContext);
    BSPointerHandle<TESObjectREFR> result;
    TESObjectREFR* reference = nullptr;
    switch (a_type) {
    case ReferenceType::kReference:
        reference = new TESObjectREFR();
        break;
    case ReferenceType::kActor: {
        Actor* actor = new Actor(a_flag);
        reference = actor;
        result = BSPointerHandleManagerInterface::CreateHandle17e4b0(actor);
        break;
    }
    case ReferenceType::kMissile:
        reference = new MissileProjectile();
        break;
    case ReferenceType::kArrow:
        reference = new ArrowProjectile();
        break;
    case ReferenceType::kGrenade:
        reference = new GrenadeProjectile();
        break;
    case ReferenceType::kBeam:
        reference = new BeamProjectile();
        break;
    case ReferenceType::kFlame:
        reference = new FlameProjectile();
        break;
    case ReferenceType::kCone:
        reference = new ConeProjectile();
        break;
    case ReferenceType::kBarrier:
        reference = new BarrierProjectile();
        break;
    case ReferenceType::kHazard:
        reference = new Hazard();
        break;
    }
    if (!result) {
        result = BSPointerHandleManagerInterface::CreateHandle17e640(reference);
    }
    return result;
}
