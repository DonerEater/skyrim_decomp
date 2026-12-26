// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: written from the pinned image listing; GetHeadPart is adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_5_o2.cpp:462
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FixedStrings, FixedStrings::GetSingleton, bsFaceGenNiNodeSkinned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// InventoryChanges::GetWornMask: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function3cc770, HeadPartVisitor3ca230, HeadPartVisitor3ca230::root, HeadPartVisitor3ca230::race, HeadPartVisitor3ca230::hidden, GetBipedObjectMask, ShowPartitionsOutsidePrefix, g_namePrefix185f378: GUESS(low)
// a_root, a_type, a_object, a_race, a_hidden, a_prefix, kHiddenFlag, unk000, mask, part, headPart: GUESS(low)
// From the included headers, labelled there: TESForm, TESObjectREFR (skyrim_shared/refs/TESObjectREFR_6b2000.h); NiAVObject (gamebryo/nimain/NiAVObject_fd90b0.h); TESNPC, TESRace, BGSHeadPart, BIPED_OBJECT (skyrim_shared/actors/TESActorBase_3c2940.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/actors/TESActorBase_3c2940.h"

class InventoryChanges
{
public:
    std::uint32_t GetWornMask();
};

// The game's table of node names; partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();

    BSFixedString unk000[50];              // 000
    BSFixedString bsFaceGenNiNodeSkinned;  // 190
};
static_assert(offsetof(FixedStrings, bsFaceGenNiNodeSkinned) == 0x190, "FixedStrings::bsFaceGenNiNodeSkinned offset");

// Handed to every extra part of a head part.
struct HeadPartVisitor3ca230
{
    NiAVObject* root;    // 00
    TESRace*    race;    // 08
    bool        hidden;  // 10
};

// The actor base's own head part of one type, or null.
inline BGSHeadPart* TESNPC::GetHeadPart(BGSHeadPart::HeadPartType a_type) const
{
    BGSHeadPart* part = nullptr;
    for (std::uint32_t i = 0; !part && i < numHeadParts; ++i) {
        BGSHeadPart* const headPart = headParts[i];
        if (headPart && headPart->type == a_type) {
            part = headPart;
        }
    }
    return part;
}

// The bit of a body slot in a mask of worn items; a slot past the armor slots has none.
inline std::uint32_t GetBipedObjectMask(BIPED_OBJECT a_object)
{
    std::uint32_t mask = 0;
    if (a_object <= BIPED_OBJECT::kFX01) {
        mask = 1 << static_cast<std::uint32_t>(a_object);
    }
    return mask;
}

// guess: shows or hides one part of the hair.
void Function3cc770(NiAVObject* a_object, TESRace* a_race, bool a_hidden);

// Shows the skin partitions below an object, except where a name starts with the prefix.
void ShowPartitionsOutsidePrefix(NiAVObject* a_object, const char* a_prefix);

extern const char g_namePrefix185f378[];  // rva: 0x185f378

constexpr std::uint32_t kHiddenFlag = 1;
