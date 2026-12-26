// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; the executable's RTTI; CrashLogger PDB names; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140422180.cpp:150
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x36d190 TESObjectREFR::ApplyArtObject
// Adapted bodies: TESObjectREFR::ApplyArtObject follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0), which does the same with a shader.
#include "TESObjectREFR_36d190.h"

// Makes the controller for the wanted kind of attachment and hands it to a new effect.
void TESObjectREFR::ApplyArtObject(BGSArtObject* a_artObject, float a_duration, TESObjectREFR* a_facingRef, bool a_attachToCamera, bool a_inheritRotation,
    NiAVObject* a_attachNode, bool a_interfaceEffect)
{
    ReferenceEffectController* controller;
    if (a_attachToCamera) {
        controller = new OwnedCameraEffectController(a_artObject, a_inheritRotation);
    } else {
        controller = new OwnedController(this, a_artObject, a_facingRef, a_attachNode);
    }
    ModelReferenceEffect* const effect = new ModelReferenceEffect(controller);
    effect->InitializeTransientHitEffect(a_duration, a_interfaceEffect);
}
