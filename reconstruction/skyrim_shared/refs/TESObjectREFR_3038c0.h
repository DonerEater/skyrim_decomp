// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; sibling symbol map; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except DetachFromParentRef3D, which follows the merged unit TESObjectREFR_3036a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f5.cpp:326
// DetachAllChildRef3D: SYMBOLS(tesv-2013-map); which function of the map this one is, is a guess from what the image does
// DetachFromParentRef3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Adapted bodies: TESObjectREFR::DetachFromParentRef3D follows the merged unit TESObjectREFR_3036a0
// NiPointer: declared in the included headers
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_1870f0.h"
#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../world/TESObjectCELL_675e50.h"
#include "TESObjectREFR_785fe0.h"

// Takes this reference's 3D off the reference it is attached to, puts it back where the reference stands and lets the cell attach it again.
inline void TESObjectREFR::DetachFromParentRef3D()
{
    NiPointer<TESObjectREFR> attachRef;
    extraList.GetAttachRef(attachRef);
    NiAVObject* const root = Get3D2();
    if (attachRef && attachRef->Get3D2() && root) {
        if (root->parent) {
            root->parent->DetachChild2(root);
        }
        NiMatrix3 rotation;
        GetRotationMatrix(rotation);
        root->local.rotate = rotation;
        root->local.translate = data.location;
        root->local.scale = std::fabs(GetScale());
        if (parentCell) {
            parentCell->AttachReference3D(this, false);
        }
    }
}
