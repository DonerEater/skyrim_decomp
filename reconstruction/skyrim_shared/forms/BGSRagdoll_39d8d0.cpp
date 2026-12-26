// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through the included shared header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x39d8d0 BGSRagdoll::BGSRagdoll
// CI hash: 0x39d8d0 ??0BGSRagdoll@@QEAA@XZ
// Adapted bodies: none; the origin check finds the constructor similar to the sibling body cited in the header
#include "BGSRagdoll_39d8d0.h"

// Builds the bases and the five parts with their starting values, sets the form type and gives the record its defaults.
BGSRagdoll::BGSRagdoll()
{
    formType = kRagdollFormType;
    InitializeData();
}
