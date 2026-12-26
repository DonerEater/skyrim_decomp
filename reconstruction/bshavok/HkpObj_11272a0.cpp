// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11272a0 HkpObj_11272a0::CastRay
// Adapted bodies: none
#include "HkpObj_11272a0.h"

#include <new>

// Configures the ray cast collector and hit output, then dispatches a single-ray bundle query.
void HkpObj_11272a0::CastRay(const RayInput_11272a0* input, Collector_11272a0* collector, SubCollector_11272a0* subCollector)
{
    QueryBundle_11272a0 bundle;
    bundle.toPtr = &input->to;
    bundle.stride = 0x10;
    bundle.unk28 = nullptr;
    bundle.count = 1;
    bundle.from = input->from;

    collector->inputB = input;
    collector->filterInfo = input->filterInfo;
    collector->hitA = input->outHit;
    collector->hitB = input->outHit;
    collector->inputA = input;

    if (input->useSubObj != 0) {
        collector->subObjField = (collector->subObj != nullptr) ? &collector->subObj->field20 : nullptr;
    } else {
        collector->subObjField = nullptr;
    }

    if (input->useSubCollector != 0) {
        collector->subCollector = ::new (subCollector) SubCollector_11272a0(input->outHit, input->subParam);
        g_callback_11272a0 = &Callback_11272a0;
    } else {
        collector->subCollector = nullptr;
    }

    HitOutput_11272a0* outHit = input->outHit;
    outHit->unk50 = nullptr;
    outHit->hitFraction = 1.0f;
    outHit->shapeKey0 = 0xffffffffu;
    outHit->shapeKey1 = 0xffffffffu;
    outHit->unk40 = 0;
    outHit->unk20 = 0xffffffffu;

    CastRayBundle(&bundle, collector, nullptr);
}
