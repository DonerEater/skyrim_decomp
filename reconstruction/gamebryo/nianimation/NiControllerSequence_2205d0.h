// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, NiControllerSequence::owner, NiControllerManager, NiControllerManager::objectPalette: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); objectPalette is a plain pointer to the derived palette the callee takes, CommonLibSSE-NG has a smart pointer to its base
// NiControllerSequence::ResolveTransformInterpolators, NiAVObject, NiDefaultAVObjectPalette: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0xf5a540 and its parameter types
// Function2205d0, a_subject, a_index, palette, unk00: GUESS(low); the method could also belong to a class derived from NiControllerSequence
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class NiDefaultAVObjectPalette;

// Declared again: only the palette is read here, by its real type.
class NiControllerManager
{
public:
    std::uint8_t              unk00[0xC0];    // 00
    NiDefaultAVObjectPalette* objectPalette;  // C0
};
static_assert(offsetof(NiControllerManager, objectPalette) == 0xC0, "NiControllerManager::objectPalette offset");

// Declared again because no merged NiControllerSequence declares the callee.
class NiControllerSequence
{
public:
    bool Function2205d0(NiAVObject* a_subject, unsigned int a_index);  // compared: 0x2205d0
    bool ResolveTransformInterpolators(NiAVObject*, NiDefaultAVObjectPalette*, unsigned int);  // 0xf5a540, external

    std::uint8_t         unk00[0x60];  // 00
    NiControllerManager* owner;        // 60
};
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "NiControllerSequence::owner offset");
