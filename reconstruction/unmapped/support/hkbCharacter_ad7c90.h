// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout; through hkbNode.h, CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacter, hkbCharacter::getName, hkbCharacterSetup, hkbCharacterData, hkbCharacterStringData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbCharacter::behaviorGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// name, setup, data, stringData: STANDIN GUESS(low)
// poseLocal, deletePoseLocal: CRASHLOGGER_PDB(59818@2026.10.24); the PDB leaves the element type of poseLocal open
// hkQsTransform as the element type of poseLocal, bool as the type of deletePoseLocal: GUESS(low); Functionad8060 makes poseLocal with 48 bytes for each entry, the size of hkQsTransform, and the code only tests and clears deletePoseLocal
// Functionad7d00, Functionad8060, unk60, unk98: GUESS(low); CrashLogger files the two functions under hkbCharacter and gives Functionad7d00 no result, although it returns the pose
// hkQsTransform: from bshavok/hkQsTransform.h, labelled there
// hkbBehaviorGraph: from bshavok/hkbBehaviorGraph.h, labelled there
// hkStringPtr: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkbNode.h"

class hkbBehaviorGraph;
struct hkQsTransform;

struct hkbCharacterStringData
{
    std::uint8_t pad00[0xA0];
    hkStringPtr name;
};

static_assert(offsetof(hkbCharacterStringData, name) == 0xA0, "hkbCharacterStringData::name offset");

struct hkbCharacterData
{
    std::uint8_t pad00[0x98];
    hkbCharacterStringData* stringData;
};

static_assert(offsetof(hkbCharacterData, stringData) == 0x98, "hkbCharacterData::stringData offset");

struct hkbCharacterSetup
{
    std::uint8_t pad00[0x40];
    hkbCharacterData* data;
};

static_assert(offsetof(hkbCharacterSetup, data) == 0x40, "hkbCharacterSetup::data offset");

class hkbCharacter
{
public:
    hkStringPtr getName() const;  // compared: 0xad7c90

    // Returns poseLocal, first calling Functionad8060 when it is not set.
    hkQsTransform* Functionad7d00();  // compared: 0xad7d00, in unmapped/support/hkbCharacter_ad7d00.cpp
    // Not reconstructed here; guess: makes poseLocal, as a copy of the skeleton's reference pose.
    void Functionad8060();  // external

    std::uint8_t pad00[0x28];
    hkStringPtr name;
    std::uint8_t pad30[0x20];
    hkbCharacterSetup* setup;
    hkbBehaviorGraph* behaviorGraph;
    std::uint8_t unk60[0x30];  // 60
    hkQsTransform* poseLocal;  // 90
    std::uint8_t unk98[0x5];  // 98
    bool deletePoseLocal;  // 9D
};

static_assert(offsetof(hkbCharacter, name) == 0x28, "hkbCharacter::name offset");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "hkbCharacter::behaviorGraph offset");
static_assert(offsetof(hkbCharacter, poseLocal) == 0x90, "hkbCharacter::poseLocal offset");
static_assert(offsetof(hkbCharacter, deletePoseLocal) == 0x9D, "hkbCharacter::deletePoseLocal offset");
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");
