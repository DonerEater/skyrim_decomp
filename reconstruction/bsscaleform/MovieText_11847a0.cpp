// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through HeapString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11847a0 MovieText_11847a0::SetText
// Adapted bodies: none
#include "MovieText_11847a0.h"

// Prepares the owner, then hands the text on.
void MovieText_11847a0::SetText(const HeapString& a_text)
{
    owner->Function1180f60();
    const GString::DataDesc* const text = a_text.GetDesc();
    view->SetText(text->data, text->capacity & HeapString::kSizeMask);
}
