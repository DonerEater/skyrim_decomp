// Source exposure: mixed (the pinned image listing; through GFxASCharacter_d36b90.h, CrashLogger PDB names and community member names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiond31170, a_character, a_movieRoot, head: GUESS(low)
// kDirty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter, GFxMovieRoot: from thirdparty/scaleform/GFxASCharacter_d36b90.h, labelled there
#pragma once

#include <cstdint>

#include "GFxASCharacter_d36b90.h"

// The movie root flag for a root that has changes.
constexpr std::uint32_t kDirty = 1u << 10;

// Puts a character at the front of the movie root's list.
void Functiond31170(GFxASCharacter* a_character, GFxMovieRoot* a_movieRoot);  // compared: 0xd31170
