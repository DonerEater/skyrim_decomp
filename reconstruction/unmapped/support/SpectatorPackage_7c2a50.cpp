// Source exposure: mixed (the pinned image listing and its virtual table names; the run-time type information of the image; declarations of bscore/BSTArray_6035f0.h and unmapped/support/Obj7c0290.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x26d350 (skyrim_shared/forms/TESEffectShader_26d350.cpp).
// Adapted bodies: SpectatorPackage::~SpectatorPackage, adapted from this project's reconstruction of 0x26d350 (skyrim_shared/forms/TESEffectShader_26d350.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c2a50 SpectatorPackage::~SpectatorPackage
// CI hash: 0x7c2a50 ??_GSpectatorPackage@@UEAAPEAXI@Z
// Labels: SpectatorPackage_7c2a50.h.
#include "SpectatorPackage_7c2a50.h"

// Takes the scene object off its parent and lets it go.
SpectatorPackage::~SpectatorPackage()
{
    if (node)
    {
        if (node->parent)
        {
            node->parent->DetachChild2(node);
        }
        node = nullptr;
    }
}
