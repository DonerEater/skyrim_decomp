// Source exposure: mixed (sibling decompilation code; community headers through hkOwnedArraybd85e0.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original, from the pinned image listing; the elements' destructor in the header is adapted from a sibling body cited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc47b40 hkxAttributeGroup::~hkxAttributeGroup
// CI hash: 0xc47b40 ??1hkxAttributeGroup@@QEAA@XZ
// Adapted bodies: none here; hkxAttribute::~hkxAttribute in the header
// AttributeList: GUESS(low)
// The other names as labelled in the header.
#include "hkxAttributeGroup_c47b40.h"

// Gives back every attribute and the list; the name goes with its own destructor. The merged hkArray has none, so the
// steps of hkOwnedArraybd85e0 are called here.
hkxAttributeGroup::~hkxAttributeGroup()
{
    using AttributeList = hkOwnedArraybd85e0<hkxAttribute, hkContainerHeapAllocator>;

    AttributeList::DestroyElements(mAttributes._data, mAttributes._size);
    mAttributes._size = 0;
    if (mAttributes._capacityAndFlags >= 0) {
        AttributeList::FreeElements(mAttributes._data, mAttributes._capacityAndFlags & hkArrayUtil::kCapacityMask);
    }
    mAttributes._data = nullptr;
    mAttributes._capacityAndFlags = static_cast<std::int32_t>(0x80000000);
}
