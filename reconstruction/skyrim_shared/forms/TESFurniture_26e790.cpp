// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesfurniture.cpp:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_4_o2.cpp:553 (InitItemImpl sets one of the flags from a keyword there)
// Adapted bodies: TESFurniture::IsMarkerEnabled, after the cited fnv_decomp body; the marker tests follow the merged unmapped/support/Obj26eb70.cpp and Obj26ebd0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26e790 TESFurniture::Function26e790
#include "TESFurniture_26e790.h"

// Returns the marker with this number on the object, or nothing past the last one.
inline const BSFurnitureMarker* GetMarker(const NiAVObject* a_root, std::uint32_t a_index)
{
    BSFurnitureMarkerNode* const node = BSFurnitureMarkerNode::GetFrom(a_root);
    if (node && a_index < node->markers.size()) {
        return node->Functionff13a0(a_index);
    }
    return nullptr;
}

// Returns whether the marker is a place to sit.
inline bool IsSitMarker(const NiAVObject* a_root, std::uint32_t a_index)
{
    const BSFurnitureMarker* const marker = GetMarker(a_root, a_index);
    if (marker) {
        return marker->sit;
    }
    return false;
}

// Returns whether the marker is a place to sleep.
inline bool IsSleepMarker(const NiAVObject* a_root, std::uint32_t a_index)
{
    const BSFurnitureMarker* const marker = GetMarker(a_root, a_index);
    if (marker) {
        return marker->sleep;
    }
    return false;
}

// Returns whether the marker is a place to lean.
inline bool IsLeanMarker(const NiAVObject* a_root, std::uint32_t a_index)
{
    const BSFurnitureMarker* const marker = GetMarker(a_root, a_index);
    if (marker) {
        return marker->lean;
    }
    return false;
}

// Returns how many markers the object has.
inline std::uint32_t GetMarkerCount(NiAVObject* a_root)
{
    std::uint32_t count = 0;
    BSFurnitureMarkerNode* const node = BSFurnitureMarkerNode::FindBSFurnitureMarkerNode(a_root);
    if (node) {
        count = node->markers.size();
    }
    return count;
}

// Works out from the markers of the model what the furniture can be used for, and from its keywords whether it is special furniture.
void TESFurniture::Function26e790(NiAVObject* a_root)
{
    bool canSit = false;
    bool canSleep = false;
    bool canLean = false;
    if (a_root) {
        const std::uint32_t count = GetMarkerCount(a_root);
        for (std::uint32_t i = 0; i < count; ++i) {
            if (IsMarkerEnabled(i)) {
                if (IsSitMarker(a_root, i)) {
                    canSit = true;
                } else if (IsSleepMarker(a_root, i)) {
                    canSleep = true;
                } else if (IsLeanMarker(a_root, i)) {
                    canLean = true;
                }
            }
        }
    }
    SetFlag(kCanSit, canSit);
    SetFlag(kCanSleep, canSleep);
    SetFlag(kHasLeanMarker, canLean);
    SetFlag(kIsSpecialFurniture, HasKeyword(static_cast<BGSKeyword*>(BGSDefaultObjectManager::GetDefaultObject(kKeywordSpecialFurniture))));
}
