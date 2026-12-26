// Source exposure: mixed (community class declarations; the pinned image listing; the FNV sibling body).
// Code origin: declarations from the pinned image listing and community names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticleInfo, velocity, age, lifespan, lastUpdate, rotationAngles, numVertices, particleInfo, rotationSpeeds, unk18, unk1A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk58, unk7E, unk1C: GUESS(low); storage kept to place the named members
// body (NiPSysRotationModifier::Update): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysRotationModifier.h"

struct NiParticleInfo
{
    float velocity[3];    // 00
    float age;            // 0C
    float lifespan;       // 10
    float lastUpdate;     // 14
    std::uint16_t unk18;  // 18
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");

class NiPSysData : public NiObject
{
public:
    std::uint8_t unk10[0x40];      // 10
    float* rotationAngles;         // 50
    std::uint8_t unk58[0x24];      // 58
    std::uint16_t numVertices;     // 7C
    std::uint8_t unk7E[0x12];      // 7E
    NiParticleInfo* particleInfo;  // 90
    float* rotationSpeeds;         // 98
};
static_assert(offsetof(NiPSysData, rotationAngles) == 0x50, "NiPSysData::rotationAngles offset");
static_assert(offsetof(NiPSysData, numVertices) == 0x7C, "NiPSysData::numVertices offset");
static_assert(offsetof(NiPSysData, rotationSpeeds) == 0x98, "NiPSysData::rotationSpeeds offset");
