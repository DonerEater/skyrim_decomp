// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x10e6910 PackedVertices10e6910::Unpack
// CI hash: 0x10e6910 ?Unpack@?$PackedVertices10e6910@VLargePart10e6910@@@@QEBAXMAEBUhkQsTransform@@AEAU?$hkArray@UhkVector4@@@@@Z
// 0x10e6a40 PackedVertices10e6910::Unpack
// CI hash: 0x10e6a40 ?Unpack@?$PackedVertices10e6910@VSmallPart10e6a40@@@@QEBAXMAEBUhkQsTransform@@AEAU?$hkArray@UhkVector4@@@@@Z
// Adapted bodies: none.
#include "PackedVertices10e6910.h"

// Unpacks the vertices of the kind of part with the larger elements.
template void PackedVertices10e6910<LargePart10e6910>::Unpack(float, const hkQsTransform&, hkArray<hkVector4>&) const;

// The same for the kind of part with the smaller elements.
template void PackedVertices10e6910<SmallPart10e6a40>::Unpack(float, const hkQsTransform&, hkArray<hkVector4>&) const;
