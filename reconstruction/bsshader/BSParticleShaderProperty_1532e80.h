// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources, through the included header; the pinned image listing).
// Code origin: original, written from the listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit; the memory context scope and the heap accessor come from the included shared headers bscore/AutoMemContext.h and bscore/MemoryManager.h.
// g_particleNumbers3435fd8, context, particle, vertex, kMemoryContext, kParticleCount, kVerticesPerParticle: GUESS(low)
// BSParticleShaderEmitter::instanceData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an array of 78 places there
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bsshader/BSParticleShaderProperty_1533780.h"

extern float*        g_particleNumbers3435fd8;  // rva: 0x3435fd8

// As many particles as BSParticleShaderEmitter::instanceData has places.
constexpr std::uint32_t kParticleCount = 78;
// guess: a particle is drawn as four corners.
constexpr std::uint32_t kVerticesPerParticle = 4;
