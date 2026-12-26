// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling names, also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleInfo_fc1370, NiParticleInfo_fc1370::LoadBinary, NiStreamVersion_fc1370, unk000: GUESS(low)
// nifMaxVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
#pragma once

#include <cstddef>

#include "gamebryo/niparticle/NiParticleInfo_fc14c0.h"

// The version word of a stream; the shared NiStream declaration keeps it in private filler.
struct NiStreamVersion_fc1370
{
    std::uint8_t unk000[0x100];   // 000
    std::uint32_t nifMaxVersion;  // 100
};
static_assert(offsetof(NiStreamVersion_fc1370, nifMaxVersion) == 0x100, "nifMaxVersion offset");

// View of the merged NiParticleInfo, which does not declare the loader.
class NiParticleInfo_fc1370 : public NiParticleInfo
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xfc1370
};
