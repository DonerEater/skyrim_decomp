// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim/ai/AIProcess_6e9b70.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// AIProcess, TESPackage, AIProcess::currentPackage, AIProcess::GetRunOncePackage, AIProcess::GetProcedureIndexRunning, TESPackage::procedureType, g_packageProcedures20b7dc0: from skyrim/ai/AIProcess_6e9b70.h, labelled there
// AIProcess_6e9220, AIProcess_6e9220::Function6e9220: GUESS(low) STANDIN; partial view of AIProcess (skyrim/ai/AIProcess_6e9b70.h), which lacks this function
// TESPackage_6e9220: GUESS(low) STANDIN; partial view of TESPackage (skyrim/ai/AIProcess_6e9b70.h), which lacks these members
// fRadius, pPackage, iType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// apActor, abFlag, pLocation, pTarget: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Function49e290, Function49e410, kDefaultRadius1820e34, unk00, unk48: GUESS(low)
// Actor, package: from skyrim/ai/AIProcess_6e9b70.h, labelled there
#pragma once

#include "../../skyrim/ai/AIProcess_6e9b70.h"

#include <cstddef>
#include <cstdint>

// Partial view of TESPackage: pLocation and pTarget; the unknown members only keep the places.
struct TESPackage_6e9220
{
    float Function49e290(Actor* apActor, bool abFlag);  // Not reconstructed here; guess: a radius of the location
    float Function49e410(Actor* apActor, bool abFlag);  // Not reconstructed here; guess: a radius of the target

    std::uint64_t unk00[7];  // 00
    void*         pLocation;  // 38
    void*         pTarget;    // 40
    std::uint64_t unk48[18];  // 48
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");

// The radius used when the package gives none; not yet defined in this repository.
extern const float kDefaultRadius1820e34;

// Partial view of AIProcess: adds the function below.
class AIProcess_6e9220 : public AIProcess
{
public:
    float Function6e9220(Actor* apActor);
};
