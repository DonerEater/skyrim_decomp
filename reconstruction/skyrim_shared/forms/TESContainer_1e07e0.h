// Source exposure: mixed (community declarations; CrashLogger PDB names, through ContainerObject_1dff00.h; run-time type information through TESContainer.h; sibling text through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESContainer_1e07e0, TESContainer_1e07e0::Function1e07e0, a_source, context, entry: GUESS(low) STANDIN
// TESContainer_1e1070, ContainerObject_1dff00: from the included headers, labelled there
#pragma once

#include "ContainerObject_1dff00.h"
#include "TESContainer_1e1070.h"

// The merged TESContainer lacks the function that adds a copy of an entry.
class TESContainer_1e07e0 : public TESContainer_1e1070
{
public:
    void Function1e07e0(const ContainerObject_1dff00* a_source);  // compared: 0x1e07e0
};
static_assert(sizeof(TESContainer_1e07e0) == 0x18, "TESContainer size");
