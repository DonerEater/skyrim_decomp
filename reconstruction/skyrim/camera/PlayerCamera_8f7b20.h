// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: PlayerCamera::~PlayerCamera and BSTSmallArray::clear are adapted from f4blk_141240000_8_f4.cpp:252, which has more steps; the order of the steps and the declarations here were checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_8_f4.cpp:252
// PlayerCamera::~PlayerCamera: CRASHLOGGER_PDB(59818@2026.10.24)
// Function558420: GUESS(low); the name the merged unit unmapped/support/FreeFunction_558420.h gives the callee
// kHavokContext: GUESS(low)
// AutoMemContext: from the included header bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "PlayerCamera_3f5e10.h"

void Function558420();  // callee at 0x558420

constexpr std::uint32_t kHavokContext = 0x33;  // guess: the allocation context of the physics
