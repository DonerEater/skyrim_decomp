// Source exposure: mixed (the pinned image listing; function boundaries through BSTArrayResizeConstruct.h; community declarations through gamebryo/nimain/NiQuatTransform.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x121fb70 ArrayConstruct_121fb70
// CI hash: 0x121fb70 ArrayConstruct_121fb70
// Adapted bodies: none.
#include "FreeFunction_121fb70.h"

// Default-constructs a run of elements of the scratch array.
extern "C" void __cdecl ArrayConstruct_121fb70(BSTArrayScrap* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    ConstructItems121fb70(a_array->data, a_start, a_count);
}
