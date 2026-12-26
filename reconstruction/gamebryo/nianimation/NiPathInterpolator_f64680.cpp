// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling bodies via gamebryo/nimain/NiPointer.h; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf64680 NiPathInterpolator_f64680::CopyMembers
// Adapted bodies: none.
#include "NiPathInterpolator_f64680.h"

#include <cstring>

// Copy the base members, clone both key data objects, copy the flags one by one, the bank and axis settings, and
// the per-key array sized by the position key count.
void NiPathInterpolator_f64680::CopyMembers(NiPathInterpolator_f64680* dest, NiCloningProcess& cloning)
{
    NiKeyBasedInterpolator_f64680::CopyMembers(dest, cloning);

    dest->flags = flags;
    if (pathData) {
        dest->pathData = static_cast<NiPosData_f64680*>(pathData->CreateClone(cloning));
    }
    if (percentData) {
        dest->percentData = percentData->CreateClone(cloning);
    }

    dest->SetBit(GetBit(kBit04), kBit04);
    dest->SetBit(GetBit(kBit08), kBit08);
    dest->bankDirection = bankDirection;
    const bool bit10 = GetBit(kBit10);
    dest->SetBit(bit10, kBit10);
    if (bit10) {
        dest->UpdateCurve_f66a40();
    }
    dest->SetBit(GetBit(kBit20), kBit20);
    dest->maxBankAngle = maxBankAngle;
    dest->smoothing = smoothing;
    dest->followAxis = followAxis;
    dest->SetBit(GetBit(kBit40), kBit40);
    dest->SetBit(GetBit(kBit02), kBit02);

    if (unk38) {
        const std::uint32_t count = pathData ? pathData->numKeys : 0;
        dest->unk38 = static_cast<float*>(NiMalloc_eac790(count * sizeof(float)));
        std::memcpy(dest->unk38, unk38, count * sizeof(float));
    }
    dest->unk40 = unk40;
}
