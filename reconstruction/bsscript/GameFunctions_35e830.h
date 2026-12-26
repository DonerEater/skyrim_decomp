// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::SetLevel: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::SetLevel
// PlayerSkills: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerSkills::Function78e1a0, kNoLevel: GUESS(low)
#pragma once

#include "GameFunctions.h"

class PlayerSkills
{
public:
    void Function78e1a0(std::int32_t a_level);  // compared callee: 0x78e1a0
};

// The value the command leaves in a level bound that was not given.
constexpr std::int32_t kNoLevel = -1;
