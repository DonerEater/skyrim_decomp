// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::Get3D and BGSHavokSaveData's constructor from f4_decomp f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:217 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:217
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:247 resembles TESObjectREFR::Get3D (found by the origin check; nothing was adapted from it; CC0-1.0)
// bhkCharacterController, LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// data3D, pitchAngle, rollAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollisionVisitorData, recurse, skipFlagUpdate: GUESS(low); the names of the merged unit gamebryo/nimain/NiAVObject_104d720.h
// g_clonedReference_tls_0x5f8, g_cloned3D_tls_0x5f0: GUESS(low); the names of the merged unit bssystem/QueuedCharacter_198ac0.h
// Get3D, BGSHavokSaveData, cFlags, uiFirst, uiSecond, uiThird, pFirstRoot, pSecondRoot, pRootObject, pSaveBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pOwner, Flags, kCharacterAngles, unk*: GUESS(low)
// BGSSaveFormBuffer, BSTEventSource, NiAVObject, NiRefObject, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSource_2e1810.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../actors/Actor_73c5c0.h"
#include "../saveload/BGSLoadFormBuffer_5d84e0.h"
#include "TESObjectREFR_194880.h"

// What a walk through the collision objects of a 3D tree is told.
struct CollisionVisitorData
{
    std::uint64_t unk00;           // 00
    bool          recurse;         // 08
    std::uint32_t skipFlagUpdate;  // 0C
    void*         pOwner;          // 10
    std::uint64_t unk18[3];        // 18
};
static_assert(offsetof(CollisionVisitorData, pOwner) == 0x10, "CollisionVisitorData::pOwner offset");

// What the Havok state of a reference comes to, and where it is saved.
struct BGSHavokSaveData
{
    enum Flags : std::uint8_t
    {
        kCharacterAngles = 1 << 4,
    };

    // Starts with nothing to save.
    BGSHavokSaveData() : cFlags(0), uiFirst(0), uiSecond(0), uiThird(0), pFirstRoot(nullptr), pSecondRoot(nullptr), pRootObject(nullptr) {}

    std::uint8_t       cFlags;       // 00
    std::uint32_t      uiFirst;      // 04
    std::uint32_t      uiSecond;     // 08
    std::uint32_t      uiThird;      // 0C
    void*              pFirstRoot;   // 10
    void*              pSecondRoot;  // 18
    void*              pRootObject;  // 20
    BGSSaveFormBuffer* pSaveBuffer;  // 28
};
static_assert(sizeof(BGSHavokSaveData) == 0x30, "BGSHavokSaveData size");

// Partial view of a character's body in the Havok world.
class bhkCharacterController :
    public NiRefObject,                                // 000
    public BSTEventSource<bhkCharacterMoveFinishEvent>  // 010
{
public:
    std::uint32_t unk068[121];  // 068
    float         pitchAngle;   // 24C
    float         rollAngle;    // 250
};
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");

// The 3D of a reference and what comes with it.
struct LOADED_REF_DATA
{
    std::uint64_t unk000[13];  // 00
    NiAVObject*   data3D;      // 68
};
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA::data3D offset");

// While the thread clones the 3D of a reference: the reference, and the clone it should be taken to have.
extern __declspec(thread) TESObjectREFR* g_clonedReference_tls_0x5f8;
extern __declspec(thread) NiAVObject*    g_cloned3D_tls_0x5f0;

// The 3D of the reference, which is the new clone while the thread makes one.
inline NiAVObject* TESObjectREFR::Get3D() const
{
    NiAVObject* object = nullptr;
    if (this == g_clonedReference_tls_0x5f8) {
        object = g_cloned3D_tls_0x5f0;
    } else if (loadedData) {
        object = loadedData->data3D;
    }
    return object;
}
