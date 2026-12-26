// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/BSGeometry.h and bscore/MemoryManager.h; a Fallout 4 symbol-file name via bscore/MemoryManager.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xef5eb0 BSDismemberSkinInstance_ef5eb0::CopyMembers
// Adapted bodies: none.
#include "BSDismemberSkinInstance_ef5eb0.h"

// Copies the base members, then the partition table and the trailing flag, into the clone.
void BSDismemberSkinInstance_ef5eb0::CopyMembers(BSDismemberSkinInstance_ef5eb0* a_dest, NiCloningProcess& a_process)
{
    NiSkinInstance_CopyMembers_f09600(this, a_dest, a_process);
    a_dest->numPartitions = numPartitions;
    if (numPartitions) {
        a_dest->partitions = new Data[numPartitions];
        for (std::uint32_t i = 0; i < numPartitions; ++i) {
            a_dest->partitions[i].editorVisible = partitions[i].editorVisible;
            a_dest->partitions[i].startNetBoneSet = partitions[i].startNetBoneSet;
            a_dest->partitions[i].slot = partitions[i].slot;
        }
    } else {
        a_dest->partitions = nullptr;
    }
    a_dest->unk98 = unk98;
}
