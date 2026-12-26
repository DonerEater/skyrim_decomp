// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the transfer form follows the matched 0xfc14c0 (reconstruction/gamebryo/niparticle/NiParticleInfo_fc14c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc1370 NiParticleInfo_fc1370::LoadBinary
// CI hash: 0xfc1370 ?LoadBinary@NiParticleInfo_fc1370@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: the transfer form, from the matched 0xfc14c0 (reconstruction/gamebryo/niparticle/NiParticleInfo_fc14c0.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiParticleInfo_fc1370.h"

// Loads the stored fields from the stream, in file order; old files hold one more vector, which is dropped.
void NiParticleInfo_fc1370::LoadBinary(NiStream& a_stream)
{
    velocity.LoadBinary(a_stream);
    if (reinterpret_cast<const NiStreamVersion_fc1370&>(a_stream).nifMaxVersion < 0x0A030005) {
        NiPoint3 dropped = { 0.0f, 0.0f, 0.0f };
        dropped.LoadBinary(a_stream);
    }
    NiStreamValue::Read(a_stream.iStr, age);
    NiStreamValue::Read(a_stream.iStr, lifespan);
    NiStreamValue::Read(a_stream.iStr, lastUpdate);
    NiStreamValue::Read(a_stream.iStr, unk18);
    NiStreamValue::Read(a_stream.iStr, unk1A);
}
