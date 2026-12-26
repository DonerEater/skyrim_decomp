// Source exposure: mixed (community headers and the image's run-time type information through the included merged header; the pinned image listing).
// Code origin: adapted from the merged unit of the initializer of the same global, 0x87440 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87440); the definition is the same, and the compiler makes the compared teardown from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x178d050 g_tempEffectFactoryParticle (exit)
// CI hash: 0x178d050 ??__Fg_tempEffectFactoryParticle@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x87440 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87440).
#include "ConcreteTempEffectFactory_178d050.h"

// The factory of the kParticle effect type; its teardown takes it out of the factory table.
ConcreteTempEffectFactory<BSTempEffect, kParticle> g_tempEffectFactoryParticle;
