// Source exposure: mixed (community declarations; run-time type information through TESContainer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESContainer_1e1070, TESContainer_1e1070::Function1e1070, operator new[], operator delete[], a_entry, a_size, a_ptr, entries, i: GUESS(low) STANDIN
// BaseFormComponent, TESContainer, TESBoundObject, ContainerObject: from skyrim_shared/forms/TESContainer.h, labelled there
#pragma once

#include "TESContainer.h"

// The merged TESContainer lacks the function that adds an entry.
class TESContainer_1e1070 : public TESContainer
{
public:
    void Function1e1070(ContainerObject* a_entry);  // compared: 0x1e1070
};
static_assert(sizeof(TESContainer_1e1070) == 0x18, "TESContainer size");
