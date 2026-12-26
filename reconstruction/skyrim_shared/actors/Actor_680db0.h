// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::InitiateMovementBlockedPackage, from the Fallout 4 unit cited below; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:379
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:1449 (the shorter InitiateMovementBlockedPackage of an earlier game; read after drafting, nothing was taken from it)
// Actor::InitiateMovementBlockedPackage, TESPackage::CreatePackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PROCESS_TYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kMemContextActor, kFullStop: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "Actor_180a90.h"
#include "../../skyrim/ai/TESPackage_680db0.h"
