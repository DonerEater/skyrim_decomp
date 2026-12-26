// Source exposure: mixed (the pinned image listing and its RTTI names; community declarations; through the included headers, sibling source and community function bodies).
// Code origin: the resize itself is NiTArray::SetSize of gamebryo/nimain/NiTArray_3fb9e0.h; the header of this unit adds the allocation policy, adapted from CommonLibSSE-NG, and the element class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTMallocInterface::NewArray and NiTMallocInterface::Deallocate, from CommonLibSSE-NG (MIT) as described in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfe2070 NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject>>>::SetSize
// CI hash: 0xfe2070 ?SetSize@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTMallocInterface@V?$NiPointer@VNiAVObject@@@@@@@@QEAAXI@Z
#include "NiTArray_fe2070.h"

// Resizes an array of scene objects.
// NOTE: original assigns smart pointers into the new block, although this allocation policy constructs nothing in it. The
// old value of every slot is tested and released, so this relies on the allocator to hand out cleared memory.
template void NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject>>>::SetSize(unsigned int);
