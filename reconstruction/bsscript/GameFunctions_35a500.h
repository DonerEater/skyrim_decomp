// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::AddToContainer: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::AddToContainer
// Function935d60: GUESS(low)
// IsInventoryFormType: GUESS(low); the name the merged unit for 0x1e0bf0 uses
#pragma once

#include "GameFunctions.h"

bool IsInventoryFormType(FormType a_type);  // compared callee: 0x1e0bf0

void Function935d60(TESForm* a_form, std::uint32_t a_count, bool a_arg3, bool a_arg4, const char* a_text);  // compared callee: 0x935d60
