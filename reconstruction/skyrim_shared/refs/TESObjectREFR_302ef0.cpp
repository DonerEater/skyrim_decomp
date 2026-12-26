// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x302ef0 TESObjectREFR_302ef0::Function302ef0
// Adapted bodies: none
#include "TESObjectREFR_302ef0.h"

// guess: relinks this reference to the one the handle names. When asked, the previously linked
// reference first drops this one from its own list. Both references are held while the list changes.
void TESObjectREFR_302ef0::Function302ef0(const ObjectRefHandle_302ef0& a_handle, bool a_unlinkPrevious)
{
    ObjectRefHandle_302ef0 previousHandle;
    extraList.Function165560(previousHandle);
    const RefPtr17ed00_302ef0 previous(previousHandle);
    if (previous && a_unlinkPrevious) {
        ObjectRefHandle_302ef0 self;
        previous->extraList.Function165ad0(*CreateRefHandle(&self));
    }
    const RefPtr17ebe0_302ef0 next(a_handle);
    const ObjectRefHandle_302ef0 handle = a_handle;
    extraList.Function165660(handle);
}
