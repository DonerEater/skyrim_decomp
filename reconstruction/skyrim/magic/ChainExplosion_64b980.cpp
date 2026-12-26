// Source exposure: mixed (community declarations; sibling-build symbol names and permitted sibling game code through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the handle helper follows skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0.h (open pull request 4687 at commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64b980 ChainExplosion::LoadGame
// CI hash: 0x64b980 ?LoadGame@ChainExplosion@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: HandleOf, from skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0.h (open pull request 4687 at commit bab1302e4c, same contributor, MIT), which has it from the merged header bsscript/ConsoleFunctions_372630.h
#include "ChainExplosion_64b980.h"

// Reads the part of the base class, four values, an actor, a projectile and the list of actors, all in a memory
// context of its own.
void ChainExplosion::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kLoadContext);
    Explosion::LoadGame(a_buf);
    LoadValue(a_buf, scale);
    LoadValue(a_buf, index);
    LoadValue(a_buf, active);
    LoadValue(a_buf, strength);
    Function442b40(a_buf, &actor178.handle);
    projectile17C = HandleOf(ReadFormAs<Projectile>(a_buf));
    const std::uint32_t actorCount = LoadVariable637e10(a_buf);
    actors160.Resize(actorCount);
    for (std::uint32_t i = 0; i < actorCount; ++i) {
        Function442b40(a_buf, &actors160[i].handle);
    }
}
