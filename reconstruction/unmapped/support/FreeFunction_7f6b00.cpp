// Source exposure: mixed (community declarations in the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x7f6b00 Function7f6b00
// Adapted bodies: none.
#include "FreeFunction_7f6b00.h"

// Resolves the handle reference and computes its target position, falling back to its scene node or reference coordinates when the queried point equals the zero sentinel.
void Function7f6b00(
    const BSPointerHandle<Refr_7f6b00>* handlePtr,
    QueryActor_7f6b00* queryActor,
    Point3_7f6b00* outPos)
{
    BSPointerHandle<Refr_7f6b00> handle = *handlePtr;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Refr_7f6b00>> ref(handle);

    *outPos = g_zeroPoint_7f6b00;

    Refr_7f6b00* const refr = ref.get();
    if (refr != nullptr && queryActor != nullptr) {
        Refr_7f6b00* const targetActor = refr->formType1A == 0x3Eu ? refr : nullptr;
        if (targetActor != nullptr) {
            const std::uint32_t index = queryActor->GetIndex(targetActor, 3u);
            *outPos = targetActor->GetPoint(index);
        }
    }

    if (g_zeroPoint_7f6b00 == *outPos && refr != nullptr) {
        Node_7f6b00* const node = refr->GetNode();
        *outPos = node != nullptr ? node->posE4 : refr->pos54;
    }
}
