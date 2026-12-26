// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESObjectCELL::AttachReference: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger adds an address to the name
// g_saveLoadGame3223e18: GUESS(low); data named after its use, with its address
// gFlags_tls_0x670, kContextLoadCell, kConstructingReferences: GUESS(low)
// a_reference, a_unk: GUESS(low)
// Adapted bodies: none
#pragma once

#include "BGSSaveLoadGame_618000.h"
#include "../forms/TESForm.h"

class TESObjectCELL : public TESForm
{
public:
    void AttachReference(const TESForm* a_reference, bool a_unk);  // callee at 0x2d6f80
};
