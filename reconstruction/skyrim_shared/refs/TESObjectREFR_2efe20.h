// Source exposure: mixed (community headers; CrashLogger PDB names through the included header; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from the sibling are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Other units that need the body parts of an actor include this header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_9_f4.cpp:539 (TESObjectREFR::AttachAmmo)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14042fde0.cpp:147 (names of the loop over the body slots)
// Adapted bodies: none
// BipedAnim, BipedAnim::root, BipedAnim::objects, bufferedObjects, actorRef, BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager, BIPED_OBJECTS, BIPED_OBJECT, BIPED_OBJECTS::kTotal, WeaponAnimationGraphManagerHolder, LOADED_REF_DATA, data3D, currentWaterType, relevantWaterHeight, cachedRadius, LOADED_REF_DATA::flags, underwaterCount, BGSTextureSet, TESModel, TESObjectARMA, TESObjectARMO: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim::SetBipedPart, BipedAnim::AttachBipedAmmo, BipedAnim::ForEachBipedObject, SaveBipedObjectsFunctor, TESAudio, TESAudio::LockAcousticSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BipedAnim::Function21b5a0, AcousticSpaceLock, g_clonedReference_tls_0x5f8, g_cloned3D_tls_0x5f0, a_armor, a_addon, a_part, a_skinTexture, a_visitor, a_leftHand, a_ammo, a_lock, unkNN: GUESS(low); the thread-local names are those of the merged unit bssystem/QueuedCharacter_198ac0.h
// TESObjectREFR, Actor: from bsscript/Actor_6c5220.h; BSTSmartPointer, BSIntrusiveRefCounted: from bsscript/Actor_6c5220.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"

class BGSTextureSet;
class TESModel;
class TESObjectARMA;
class TESObjectARMO;
class WeaponAnimationGraphManagerHolder;
struct SaveBipedObjectsFunctor;

// The places on a body.
struct BIPED_OBJECTS
{
    enum BIPED_OBJECT : std::uint32_t
    {
        kTotal = 42
    };
};

// What fills one place on a body.
struct BIPOBJECT
{

    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiAVObject*                        partClone;      // 20
    std::uint64_t                      unk28[7];       // 28
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60
    std::uint64_t                      unk68;          // 68
    void*                              unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// The body parts an actor shows.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    ~BipedAnim();  // callee at 0x217d30

    void SetBipedPart(TESObjectARMO* a_armor, TESObjectARMA* a_addon, TESModel* a_part, BGSTextureSet* a_skinTexture);  // callee at 0x218ae0
    void AttachBipedAmmo(TESAmmo* a_ammo);                                                                             // callee at 0x21ad80
    void Function21b5a0(bool a_leftHand);                                                                              // callee at 0x21b5a0, guess: takes the weapon of one hand off
    void ForEachBipedObject(const SaveBipedObjectsFunctor& a_visitor) const;                                           // callee at 0x2fe050

    std::uint32_t   unk0004;                                 // 0004
    NiNode*         root;                                    // 0008
    BIPOBJECT       objects[BIPED_OBJECTS::kTotal];          // 0010
    BIPOBJECT       bufferedObjects[BIPED_OBJECTS::kTotal];  // 13C0
    ObjectRefHandle actorRef;                                // 2770
    std::uint32_t   unk2774;                                 // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// What a reference has while its 3D is loaded.
struct LOADED_REF_DATA
{
    std::uint64_t unk00[3];             // 00
    void*         currentWaterType;     // 18
    float         relevantWaterHeight;  // 20
    float         cachedRadius;         // 24
    std::uint16_t flags;                // 28
    std::int16_t  underwaterCount;      // 2A
    std::uint64_t unk30[7];             // 30
    NiAVObject*   data3D;               // 68
    void*         unk70;                // 70
};
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA::data3D offset");

// The reference whose 3D the running thread builds, and that 3D.
extern __declspec(thread) const TESObjectREFR* g_clonedReference_tls_0x5f8;
extern __declspec(thread) NiAVObject*          g_cloned3D_tls_0x5f0;

// The thread's own 3D while it works on this reference, else the loaded one.
inline NiAVObject* TESObjectREFR::GetCurrent3D() const
{
    if (this == g_clonedReference_tls_0x5f8) {
        return g_cloned3D_tls_0x5f0;
    }
    return loadedData ? loadedData->data3D : nullptr;
}

namespace TESAudio
{
    void LockAcousticSpace(bool a_lock);  // callee at 0x5e9770
}

// Keeps the acoustic space locked for the length of a scope.
class AcousticSpaceLock
{
public:
    AcousticSpaceLock() { TESAudio::LockAcousticSpace(true); }
    ~AcousticSpaceLock() { TESAudio::LockAcousticSpace(false); }
};
