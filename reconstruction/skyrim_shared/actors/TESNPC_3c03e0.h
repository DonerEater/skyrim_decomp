// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; merged units as named below).
// Code origin: adapted from the merged unit unmapped/support/TESNPC_3c01f0 (0x3c01f0), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESNPC::UpdateMorph follows TESNPC::UpdateMorphs in unmapped/support/TESNPC_3c01f0.cpp (CC0-1.0)
// TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESNPC::UpdateMorph: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenManager, BSFaceGenManager::ApplyMorphByPart: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::FaceData, TESNPC::FaceData::morphs, TESNPC::FaceData::parts, TESNPC::faceData, race, kTotal, Morphs, Parts, kUnk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenNiNode, BGSHeadPart: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// a_buffer, a_size, a_format: GUESS(low)
// TESNPC::unk000, TESNPC::unk160: GUESS(low)
// BSFixedString, TESRace, Obj3bf4b0, gTable209c860, gFmt185f2a8, gFmt185f408: from bscore/BSFixedString.h, skyrim_shared/actors/TESRace_3e89d0.h and unmapped/support/Obj3bf4b0.h, labelled there
// MorphSlider, MorphSlider::nameCount, MorphSlider::firstName, MorphSlider::secondName: GUESS(low) STANDIN
// g_faceGenManager219e5e0, g_morphSliders209c690: GUESS(low)
// a_part, a_face, a_morphName, a_weight: GUESS(low)
// buffer, index, i, part, slider, value, name, morphName, weight: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/actors/TESRace_3e89d0.h"
#include "unmapped/support/Obj3bf4b0.h"

class BGSHeadPart;
class BSFaceGenNiNode;

// Callee at 0x118990. Declared directly, not through <cstdio>, whose C++ sprintf_s is an inline wrapper.
extern "C" int sprintf_s(char* a_buffer, std::size_t a_size, const char* a_format, ...);

// Presumably applies face morphs to the head parts of a face node.
class BSFaceGenManager
{
public:
    void ApplyMorphByPart(BSFaceGenNiNode* a_face, BGSHeadPart* a_part, const BSFixedString& a_morphName, float a_weight);  // callee at 0x432a20
};

// One face slider. A slider with two names uses the second one for values of zero and above.
struct MorphSlider
{
    std::uint32_t nameCount;   // 00
    const char*   firstName;   // 08
    const char*   secondName;  // 10
};
static_assert(sizeof(MorphSlider) == 0x18, "MorphSlider size");

// An actor base. The merged unmapped/support/TESNPC_3c01f0.h reads the same members for the sister function, but its
// class has no UpdateMorph, so it cannot be included here.
class TESNPC
{
public:
    // The face values the character editor sets.
    struct FaceData
    {
        struct Morphs
        {
            enum
            {
                kUnk = 18,
                kTotal = 19
            };
        };

        struct Parts
        {
            enum
            {
                kTotal = 4
            };
        };

        float        morphs[Morphs::kTotal];  // 00
        std::int32_t parts[Parts::kTotal];    // 4C
    };
    static_assert(sizeof(FaceData) == 0x5C, "FaceData size");

    void UpdateMorph(BGSHeadPart* a_part, BSFaceGenNiNode* a_face);  // compared: 0x3c03e0

    std::uint8_t unk000[0x158];  // 000
    TESRace*     race;           // 158
    std::uint8_t unk160[0xF8];   // 160
    FaceData*    faceData;       // 258
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, faceData) == 0x258, "TESNPC::faceData offset");

extern BSFaceGenManager* g_faceGenManager219e5e0;
extern const MorphSlider g_morphSliders209c690[];
