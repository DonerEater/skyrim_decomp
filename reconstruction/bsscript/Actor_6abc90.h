// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_5_f4.cpp:361
// Adapted bodies: none in this file; the shared headers name those of their helpers
// Function78cf30, a_interaction, reference, kInteractionContext: GUESS(low)
// From the included headers, labelled there: TESForm, ExtraDataList, TESObjectREFR, Actor (skyrim_shared/refs/TESObjectREFR_6b2000.h); RefrInteraction, MountInteraction (skyrim_shared/refs/RefrInteraction_73cb60.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/RefrInteraction_73cb60.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

void Function78cf30(const BSTSmartPointer<RefrInteraction>& a_interaction);  // callee at 0x78cf30

// guess: the allocation context for interactions; the merged Actor_6d3660 ends one under the same number.
constexpr std::uint32_t kInteractionContext = 0x68;
