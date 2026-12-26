// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObjectCELL::isCellReset, TESObjectCELL::AttachReference3D: CRASHLOGGER_PDB(59818@2026.10.24)
// a_currentHours, a_lastReset, a_cleared, a_deferred, a_ref: GUESS(low)
#pragma once

#include <cstdint>

#include "../forms/TESForm_6b3a20.h"

class TESObjectREFR;

// A place inside, or a piece of the outside world. Partial view: the functions and members of its own are left out unless they are used.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static bool isCellReset(std::uint32_t a_currentHours, std::uint32_t a_lastReset, bool a_cleared);  // callee at 0x2c4080
    void        AttachReference3D(TESObjectREFR* a_ref, bool a_deferred);                              // callee at 0x2d77d0
};
