// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling text through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes come from the merged TES_1a4170.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES_1a7320, TES_1a7320::Function1a7320, TESObjectCELL_1a7320, TESObjectCELL_1a7320::Function2c8400: GUESS(low) STANDIN; views of the merged TES and TESObjectCELL
#pragma once

#include "TES_1a4170.h"

// The merged TESObjectCELL does not declare this member.
class TESObjectCELL_1a7320 : public TESObjectCELL
{
public:
    void Function2c8400();  // callee at 0x2c8400, declared only
};

// The merged TES does not declare this member.
class TES_1a7320 : public TES
{
public:
    void Function1a7320();  // compared: 0x1a7320
};
