// Source exposure: mixed (the pinned image listing; community declarations in the shared header; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: Declarations for the explicit instantiation; the labelled script type ID comes from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBaseAlias: EXE_RTTI STANDIN; declared in the included header; this unit is chosen by its script type id
#pragma once

#include "BGSBaseAlias_a15560.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<BGSBaseAlias>(BGSBaseAlias* a_src, IVirtualMachine& a_vm);
}
