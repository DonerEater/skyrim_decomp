// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf82170 NiPathController_f82170::Functionf82170
// Adapted bodies: none.
#include "NiPathController_f82170.h"

#include <cstring>

// Copies this controller's settings into a_dest, cloning the path and percent data and the per-key lengths.
void NiPathController_f82170::Functionf82170(NiPathController_f82170* a_dest, NiCloningProcess& a_cloning)
{
    NiTimeController_f82170::Functionef7cf0(a_dest, a_cloning);
    a_dest->pathFlags = pathFlags;
    if (pathData) {
        a_dest->pathData = static_cast<NiPosData_f82170*>(pathData->CreateClone(a_cloning));
    }
    if (percentData) {
        a_dest->percentData = static_cast<NiFloatData_f82170*>(percentData->CreateClone(a_cloning));
    }
    a_dest->SetBit(GetBit(0x04), 0x04);
    a_dest->SetBit(GetBit(0x08), 0x08);
    a_dest->unk84 = unk84;
    bool constVelocity = GetBit(0x10);
    a_dest->SetBit(constVelocity, 0x10);
    if (constVelocity) {
        a_dest->Functionf841c0();
    }
    a_dest->SetBit(GetBit(0x20), 0x20);
    a_dest->unk74 = unk74;
    a_dest->unk78 = unk78;
    a_dest->unk7C = unk7C;
    a_dest->SetBit(GetBit(0x40), 0x40);
    a_dest->SetBit(GetBit(0x02), 0x02);
    if (partialLength) {
        std::uint32_t count = pathData ? pathData->numKeys : 0;
        std::size_t size = count * sizeof(float);
        a_dest->partialLength = static_cast<float*>(Allocate_eac790(size));
        std::memcpy(a_dest->partialLength, partialLength, size);
    }
    a_dest->totalLength = totalLength;
}
