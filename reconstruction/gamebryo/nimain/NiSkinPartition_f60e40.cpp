// Source exposure: mixed (community declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf60e40 NiSkinPartition_f60e40::Function_f60e40
// Adapted bodies: none.
#include "NiSkinPartition_f60e40.h"

// Hands out a copy of the partition whose data is rebuilt from this one's partitions with the two values.
void NiSkinPartition_f60e40::Function_f60e40(float a_arg1, float a_arg2, NiPointer<NiSkinPartition_f60e40>& a_out)
{
    NiPointer<NiObject_f60e40> clone;
    CreateDeepCopy_edca40(clone);
    NiPointer<NiSkinPartition_f60e40> copy = static_cast<NiSkinPartition_f60e40*>(clone.get());
    if (numPartitions) {
        void*         data = nullptr;
        std::uint32_t dataCount = 0;
        Build_f602e0(0, vertexCount, partitions, numPartitions, a_arg1, a_arg2, &data, &dataCount);
        copy->Assign_f60d00(data, dataCount, vertexCount);
    }
    a_out = copy;
}
