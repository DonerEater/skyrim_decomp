// Source exposure: mixed (the pinned image listing and its virtual table names; the run-time type information of the image; declarations of bscore/BSTArray_6035f0.h and unmapped/support/Obj7c0290.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x26d350 (skyrim_shared/forms/TESEffectShader_26d350.h).
// SpectatorPackage: EXE_RTTI STANDIN; declared again because the merged one (skyrim/ai/SpectatorPackage_7c1f40.h) has no destructor and no scene object
// Base496dd0, unk08, spectators, node: GUESS(low)
// DetachChild2, NiAVObject, parent: from unmapped/support/Obj7c0290.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// BSTArray_6035f0, Element_7c2c20: from bscore/BSTArray_6035f0.h, labelled there
#pragma once

#include <cstdint>

#include "Obj7c0290.h"
#include "../../bscore/BSTArray_6035f0.h"

// The part of the package that its own destructor handles.
class Base496dd0
{
public:
    virtual ~Base496dd0();  // callee at 0x496dd0

    std::uint8_t unk08[0xF8];
};
static_assert(sizeof(Base496dd0) == 0x100, "Base496dd0 size");

// A package that keeps a list of entries and one scene object.
class SpectatorPackage : public Base496dd0
{
public:
    ~SpectatorPackage() override;  // compared: 0x7c2a50, the deleting form

    BSTArray_6035f0<Element_7c2c20> spectators;
    NiPointer<NiAVObject>           node;
};
static_assert(sizeof(SpectatorPackage) == 0x120, "SpectatorPackage size");
