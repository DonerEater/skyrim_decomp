// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Targets: sse-steam-1-7-104:0x3dbb90
// 0x3dbb90 Function3dbb90
#include "FreeFunction_3dbb90.h"

// Iterates array entries matching a_context's type, resolves two handle refs, and evaluates until done.
std::uint32_t Function3dbb90(EntryArray_3dbb90* a_array, Context_3dbb90* a_context)
{
    std::uint32_t result = 1u;
    if (a_array->size10 != 0) {
        Entry_3dbb90**       it = a_array->data00;
        Entry_3dbb90** const end = it + a_array->size10;
        for (; it != end; ++it) {
            Entry_3dbb90* const entry = *it;
            if (entry != nullptr && entry->type32 == a_context->type2C) {
                BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_3dbb90>> ref1(a_context->handle0C);
                BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_3dbb90>> ref2(a_context->handle08);
                a_context->done32 = entry->Evaluate_3ef8f0(
                    a_context->ptr00,
                    &a_context->byte31,
                    ref2.get(),
                    ref1.get(),
                    a_context->flag30,
                    a_context->ptr18,
                    nullptr);
            }
            result = a_context->done32 ? 0u : 1u;
            if (result == 0u) {
                break;
            }
        }
    }
    return result;
}
